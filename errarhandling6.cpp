#include <iostream>
#include <stdexcept>

int main() {
    int age;

    std::cout << "enter your age: ";
    std::cin >> age;

    if (age < 0 || age > 120) {
        std::cerr << "error: age must be between 0 and 120." << std::endl;
        return 1;
    }

    std::cout << "your age is: " << age << std::endl;
    return 0;
}
