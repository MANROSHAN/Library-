#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream inFile("example.txt");
    std::string line;
    int lineCount = 0;

    if (!inFile) {
        std::cerr << "error opening file!" << std::endl;
        return 1;
    }

    while (std::getline(inFile, line)) {
        lineCount++;
    }

    inFile.close();

    std::cout << "number of lines in the file: " << lineCount << std::endl;
    return 0;
}
