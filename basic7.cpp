#include <iostream>
using namespace std;

int main() {
    int int1 = 5, int2 = 7;
    double double1 = 3.7, double2 = 8.0;

    cout << "Display arithmetic operations with mixed data type:" << endl;
    cout << "---------------------------------------------------------" << endl;

    cout << int1 << " + " << int2 << " = " << int1 + int2 << endl;
    cout << double1 << " + " << double2 << " = " << double1 + double2 << endl;
    cout << int1 << " + " << double2 << " = " << int1 + double2 << endl;

    cout << int1 << " - " << int2 << " = " << int1 - int2 << endl;
    cout << double1 << " - " << double2 << " = " << double1 - double2 << endl;
    cout << int1 << " - " << double2 << " = " << int1 - double2 << endl;

    cout << int1 << " * " << int2 << " = " << int1 * int2 << endl;
    cout << double1 << " * " << double2 << " = " << double1 * double2 << endl;
    cout << int1 << " * " << double2 << " = " << int1 * double2 << endl;

    cout << int1 << " / " << int2 << " = " << int1 / int2 << endl;
    cout << double1 << " / " << double2 << " = " << double1 / double2 << endl;
    cout << int1 << " / " << double2 << " = " << int1 / double2 << endl;

    return 0;
}
