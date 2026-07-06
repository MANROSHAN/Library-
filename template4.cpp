#include <iostream>
#include <typeinfo>

template <typename T>
void printType(T) {
    std::cout << "this is a type: " << typeid(T).name() << "\n";
}

template <>
void printType<char>(char) {
    std::cout << "this is a char type.\n";
}

int main() {
    printType(42);
    printType(3.14);
    printType('a');
    printType("betu");

    return 0;
}
