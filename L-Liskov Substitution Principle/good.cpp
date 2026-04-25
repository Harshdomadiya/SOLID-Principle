#include <iostream>

using namespace std;

// LSP: a subtype must honor the base type's contract. Square is not a substitutable
// Rectangle when code assumes width and height can be set independently.
// Fix: share only what is common (area) via Shape; use Rectangle only where
// independent width/height are required.

class Shape {
public:
    virtual ~Shape() = default;
    virtual int area() const = 0;
};

class Rectangle : public Shape {
    int width_;
    int height_;

public:
    Rectangle(int w, int h) : width_(w), height_(h) {}

    int area() const override { return width_ * height_; }
};

class Square : public Shape {
    int side_;

public:
    explicit Square(int s) : side_(s) {}

    int area() const override { return side_ * side_; }
};

// Requires a true rectangle (independent w/h). A Square is not passed here — LSP safe.
void printRectangleArea(const Rectangle& r) {
    cout << r.area() << endl; // 5 * 10 = 50
}

// Any Shape can report area; substituting Rectangle or Square is valid.
void printShapeArea(const Shape& s) {
    cout << s.area() << endl;
}

int main() {
    Rectangle rect(5, 10);
    printRectangleArea(rect);

    Square sq(5);
    printShapeArea(sq); // 25

    Shape* polymorphic[] = {&rect, &sq};
    for (Shape* s : polymorphic) {
        printShapeArea(*s);
    }
}
