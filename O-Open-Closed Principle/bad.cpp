#include <iostream>
using namespace std;

class PaymentProcessor {
public:
    void pay(string type) {
        if (type == "UPI") {
            cout << "Paying via UPI..."<<endl;
        } else if (type == "Card") {
            cout << "Paying via Card..."<<endl;
        }
    }
};

int main() {
    PaymentProcessor p;
    p.pay("UPI");
}