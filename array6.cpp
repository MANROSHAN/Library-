#include <iostream>
#include <vector>

bool hasTwoSignificantDigits(int num) {
    num = abs(num);
    int count = 0;

    while (num > 0) {
        count++;
        num /= 10;
    }

    return count >= 2;
}

int main() {
    std::vector<int> arr = {5, 13, 7, 98, 1, 102, 500, 3, 99};

    std::cout << "Elements with at least two significant digits: ";
    
    for (int num : arr) {
        if (hasTwoSignificantDigits(num)) {
            std::cout << num << " ";
        }
    }

    return 0;
}
