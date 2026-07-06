#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

int main() {
    std::ifstream inFile("example.txt");
    std::string line;
    int wordCount = 0;

    if (!inFile) {
        std::cerr << "error opening file!" << std::endl;
        return 1;
    }

    while (std::getline(inFile, line)) {
        std::istringstream iss(line);
        std::string word;
        while (iss >> word) {
            wordCount++;
        }
    }

    inFile.close();

    std::cout << "number of words in the file: " << wordCount << std::endl;
    return 0;
}
