#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::string filename = "example.txt";
    std::ofstream outFile;

    outFile.open(filename, std::ios::app);
    if (!outFile) {
        std::cerr << "error opening file for appending!" << std::endl;
        return 1;
    }

    std::string newData;
    std::cout << "enter the data to append: ";
    std::getline(std::cin, newData);

    outFile << newData << std::endl;

    outFile.close();
    std::cout << "data appended successfully!" << std::endl;
    return 0;
}
