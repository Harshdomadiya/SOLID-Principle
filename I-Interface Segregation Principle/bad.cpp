#include <iostream>
using namespace std;

// BAD EXAMPLE:
// One large interface forces classes to implement unnecessary methods

class RideService {
public:
    virtual void bookRide() = 0;
    virtual void rateDriver() = 0;
    virtual void acceptRide() = 0;
    virtual void trackEarnings() = 0;
    virtual void ratePassenger() = 0;
    virtual ~RideService() = default;
};

class Rider : public RideService {
public:
    void bookRide() override {
        cout << "Rider booking ride\n";
    }

    void rateDriver() override {
        cout << "Rider rating driver\n";
    }

    void acceptRide() override {
        // ❌ Not applicable
    }

    void trackEarnings() override {
        // ❌ Not applicable
    }

    void ratePassenger() override {
        // ❌ Not applicable
    }
};

class Driver : public RideService {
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

    void bookRide() override {
        // ❌ Not applicable
    }

    void rateDriver() override {
        // ❌ Not applicable
    }
};