#include <iostream>
#include <fstream>
#include <stdexcept>

class FileNotFoundException : public std::runtime_error {
public:
    FileNotFoundException(const std::string& message)
        : std::runtime_error(message) {}
};

void openFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) {
        throw FileNotFoundException("File not found: " + filename);
    }
    std::cout << "File opened successfully: " << filename << std::endl;
}

int main() {
    std::string filename;
    std::cout << "Enter the filename to open: ";
    std::cin >> filename;

    try {
        openFile(filename);
    } catch (const FileNotFoundException& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }

    return 0;
}
