#include <iostream>
using namespace std;

// GOOD EXAMPLE:
// Split interfaces so classes only implement what they need

class RiderInterface {
public:
    virtual void bookRide() = 0;
    virtual void rateDriver() = 0;
    virtual ~RiderInterface() = default;
};

class DriverInterface {
public:
    virtual void acceptRide() = 0;
    virtual void trackEarnings() = 0;
    virtual void ratePassenger() = 0;
    virtual ~DriverInterface() = default;
};

class Rider : public RiderInterface {
public:
    void bookRide() override {
        cout << "Rider booking ride\n";
    }

    void rateDriver() override {
        cout << "Rider rating driver\n";
    }
};

class Driver : public DriverInterface {
public:
    void acceptRide() override {
        cout << "Driver accepting ride\n";
    }

    void trackEarnings() override {
        cout << "Driver tracking earnings\n";
    }

    void ratePassenger() override {
        cout << "Driver rating passenger\n";
    }
};