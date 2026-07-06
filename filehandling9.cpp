#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string outputFilename = "merged.txt";
    std::ofstream outFile(outputFilename);
    std::string inputFilename;

    if (!outFile) {
        std::cerr << "error opening output file!" << std::endl;
        return 1;
    }

    std::cout << "enter the names of the files to merge (type 'done' to finish):" << std::endl;

    while (true) {
        std::cout << "File name: ";
        std::getline(std::cin, inputFilename);

        if (inputFilename == "done") {
            break;
        }

        std::ifstream inFile(inputFilename);
        if (!inFile) {
            std::cerr << "error opening file: " << inputFilename << std::endl;
            continue;
        }

        std::string line;
        while (std::getline(inFile, line)) {
            outFile << line << std::endl;
        }

        inFile.close();
    }

    outFile.close();
    std::cout << "files merged successfully into " << outputFilename << "!" << std::endl;
    return 0;
}
