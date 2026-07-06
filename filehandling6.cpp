#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string filename = "example.txt";
    std::string wordToFind = "oldWord";
    std::string wordToReplace = "newWord";
    std::ifstream inFile(filename);
    std::string line;
    std::string updatedContent;

    if (!inFile) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    while (std::getline(inFile, line)) {
        size_t pos = 0;
        while ((pos = line.find(wordToFind, pos)) != std::string::npos) {
            line.replace(pos, wordToFind.length(), wordToReplace);
            pos += wordToReplace.length();
        }
        updatedContent += line + "\n";
    }

    inFile.close();

    std::ofstream outFile(filename);
    if (!outFile) {
        std::cerr << "error opening file for writing!" << std::endl;
        return 1;
    }

    outFile << updatedContent;
    outFile.close();

    std::cout << "Word replaced successfully!" << std::endl;
    return 0;
}
