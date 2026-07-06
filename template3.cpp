#include <iostream>
#include <stdexcept>

template <typename T, typename U = int>
class Calculator {
public:
    T add(T a, U b) {
        return a + b;
    }

    T subtract(T a, U b) {
        return a - b;
    }

    T multiply(T a, U b) {
        return a * b;
    }

    T divide(T a, U b) {
        if (b == 0) {
            throw std::invalid_argument("division by zero!");
        }
        return a / b;
    }
};

int main() {
    Calculator<double, float> calc;

    double sum = calc.add(10.5, 3.2);
    double diff = calc.subtract(10.5, 3.2);
    double product = calc.multiply(10.5, 3.2);
    try {
        double quotient = calc.divide(10.5, 3.2);
        std::cout << "sum: " << sum << "\n";
        std::cout << "difference: " << diff << "\n";
        std::cout << "product: " << product << "\n";
        std::cout << "quotient: " << quotient << "\n";
    } catch (const std::invalid_argument& e) {
        std::cout << e.what() << "\n";
    }

    return 0;
}
