#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("example.txt"); 
    if (outFile.is_open()) {
        outFile << "hello, world!" << endl;
        outFile << "welcome to C++ file handling." << endl;
        outFile.close();
        cout << "data written to file successfully." << endl;
    } else {
        cout << "unable to open file for writing." << endl;
    }
    return 0;
}