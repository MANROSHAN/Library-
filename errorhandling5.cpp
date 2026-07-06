#include <iostream>
#include <fstream>

int main() {
    std::string filename;
    std::cout << "enter the filename to open: ";
    std::cin >> filename;

    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Eeror: File not found: " << filename << std::endl;
        return 1;
    }

    std::cout << "file opened successfully: " << filename << std::endl;
    return 0;
}
