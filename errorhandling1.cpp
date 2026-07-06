#include <iostream>
#include <stdexcept>

int main() {
    double numerator, denominator;
    std::cout << "enter numer: ";
    std::cin >> numerator;
    std::cout << "enter denomr: ";
    std::cin >> denominator;

    try {
        if (denominator == 0) {
            throw std::runtime_error("error: Division by zero!");
        }
        std::cout << "result: " << numerator / denominator << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}
