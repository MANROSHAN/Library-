#include <iostream>
using namespace std;

template <typename T>
class Box {
private:
    T value;

public:
    void setValue(const T& val) {
        value = val;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Box<int> intBox;
    intBox.setValue(69);
    cout << intBox.getValue() << endl;

    Box<double> doubleBox;
    doubleBox.setValue(3.14);
    cout << doubleBox.getValue() << endl;

    Box<string> stringBox;
    stringBox.setValue("Hello, LPU");
    cout << stringBox.getValue() << endl;

    return 0;
}
