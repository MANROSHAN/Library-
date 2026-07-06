#include <iostream>
#include <fstream>

int main() {
    std::ofstream outFile("example.txt");

    if (!outFile) {
        std::cerr << "error creating file!" << std::endl;
        return 1;
    }

    outFile << "hello, this is a sample text written to the file!" << std::endl;
    outFile << "this is the second line of text." << std::endl;

    outFile.close();

    std::cout << "text written to file successfully!" << std::endl;
    return 0;
}
