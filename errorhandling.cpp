#include <iostream>
#include <stdexcept>
#include <cmath>

double calculateSquareRoot(double number) {
    if (number < 0) {
        throw std::runtime_error("cannot calculate the square root of a negative number.");
    }
    return std::sqrt(number);
}

int main() {
    double number;

    std::cout << "enter a nos: ";
    std::cin >> number;

    try {
        double result = calculateSquareRoot(number);
        std::cout << "Square root: " << result << std::endl;
    } catch (const std::runtime_error& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}
