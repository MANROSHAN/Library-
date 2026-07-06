#include <iostream>
#include <stdexcept>

class IndexOutOfBoundsException : public std::runtime_error {
public:
    IndexOutOfBoundsException(const std::string& message) 
        : std::runtime_error(message) {}
};

int accessElement(int arr[], int size, int index) {
    if (index < 0 || index >= size) {
        throw IndexOutOfBoundsException("Index " + std::to_string(index) + " is out of bounds.");
    }
    return arr[index];
}

int main() {
    int myArray[] = {10, 20, 30, 40, 50};
    int size = sizeof(myArray) / sizeof(myArray[0]);

    int indexToAccess = 5;
    try {
        int element = accessElement(myArray, size, indexToAccess);
        std::cout << "Element at index " << indexToAccess << ": " << element << std::endl;
    } catch (const IndexOutOfBoundsException& e) {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}
