#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void sound() = 0;
};

class Car : public Vehicle {
public:
    void sound() override {
        cout << "car makes tok tok sound" << endl;
    }
};

class Bike : public Vehicle {
public:
    void sound() override {
        cout << "bike makes ting tong ting sound" << endl;
    }
};

int main() {
    Vehicle* vehiclePtr;

    Car car;
    vehiclePtr = &car;
    vehiclePtr->sound();

    Bike bike;
    vehiclePtr = &bike;
    vehiclePtr->sound();

    return 0;
}
