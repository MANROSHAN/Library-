#include <iostream>
using namespace std;

class Example {
private:
    int value;

public:
    Example(int val) : value(val) {}

    void setValue(int val) {
        value = val;
    }

    int getValue() const {
        return value;
    }

    void display() const {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Example obj1(10);
    Example* objPtr = &obj1;

    cout << objPtr->getValue() << endl;
    objPtr->setValue(20);
    cout << objPtr->getValue() << endl;
    objPtr->display();

    return 0;
}