#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void pay(int amount) = 0;
};

class UPI : public PaymentMethod {
public:
    void pay(int amount) override {
        cout << "Paid using UPI: " << amount << endl;
    }
};

class CreditCard : public PaymentMethod {
public:
    void pay(int amount) override {
        cout << "Paid using Credit Card: " << amount << endl;
    }
};

class PaymentProcessor {
public:
    void process(PaymentMethod* method, int amount) {
        method->pay(amount);
    }
};

int main() {
    PaymentProcessor processor;
    UPI upi;
    CreditCard card;

    processor.process(&upi, 100);
    processor.process(&card, 200);
}