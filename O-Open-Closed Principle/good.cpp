#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void pay() = 0;
};

class UPI : public PaymentMethod {
public:
    void pay() override {
        cout << "Paying via UPI..."<<endl;
    }
};

class Card : public PaymentMethod {
public:
    void pay() override {
        cout << "Paying via Card..."<<endl;
    }
};

class PaymentProcessor {
public:
    void process(PaymentMethod* method) {
        method->pay();
    }
};

int main() {
    PaymentProcessor p;
    UPI upi;
    p.process(&upi);
}