#include <iostream>
using namespace std;

// Rectangle class
class Rectangle {
protected:
    int width, height;

public:
    virtual void setWidth(int w) { width = w; }
    virtual void setHeight(int h) { height = h; }
    int getArea() { return width * height; }
};

// Square class extending the Rectangle class
class Square : public Rectangle {
public:
    void setWidth(int w) override {
        width = w;
        height = w; // makes it a square
    }

    void setHeight(int h) override {
        height = h;
        width = h; // makes it a square
    }
};

// Method to print the area of the given rectangle object
void printArea(Rectangle* r) {
    r->setWidth(5);
    r->setHeight(10);
    cout << r->getArea() << endl; // Expected: 50 but Actual: 100
}

// main method
int main() {
    // Replacing object of Rectangle class with Square class
    Rectangle* r = new Square();

    // Method call to print the area of the rectangle
    printArea(r);

    delete r;
    return 0;
}
