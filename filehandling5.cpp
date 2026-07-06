#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inFile("source.txt");
    std::ofstream outFile("destination.txt");
    std::string line;

    if (!inFile) {
        std::cerr << "error opening source file!" << std::endl;
        return 1;
    }

    if (!outFile) {
        std::cerr << "error opening destination file!" << std::endl;
        return 1;
    }

    while (std::getline(inFile, line)) {
        outFile << line << std::endl;
    }

    inFile.close();
    outFile.close();

    std::cout << "contents copied successfully!" << std::endl;
    return 0;
}
