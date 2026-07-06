#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string inputFilename = "largefile.txt";
    std::ifstream inFile(inputFilename);
    std::string line;
    const size_t maxLinesPerFile = 100; 
    size_t fileCount = 1;
    std::ofstream outFile;

    if (!inFile) {
        std::cerr << "error opening input file!" << std::endl;
        return 1;
    }

    while (true) {
        std::string outputFilename = "part_" + std::to_string(fileCount++) + ".txt";
        outFile.open(outputFilename);
        
        if (!outFile) {
            std::cerr << "error opening output file!" << std::endl;
            return 1;
        }

        size_t lineCount = 0;
        while (lineCount < maxLinesPerFile && std::getline(inFile, line)) {
            outFile << line << std::endl;
            lineCount++;
        }

        outFile.close();
        
        if (lineCount < maxLinesPerFile) {
            break;
        }
    }

    inFile.close();
    std::cout << "file split into smaller files successfully!" << std::endl;
    return 0;
}
