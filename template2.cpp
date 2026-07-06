#include <iostream>
using namespace std;

// Function template to swap values
template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int num1 = 5, num2 = 10;
    cout << "Before swapping: num1 = " << num1 << ", num2 = " << num2 << endl;
    swapValues(num1, num2);
    cout << "After swapping: num1 = " << num1 << ", num2 = " << num2 << endl;

    double val1 = 3.5, val2 = 7.2;
    cout << "Before swapping: val1 = " << val1 << ", val2 = " << val2 << endl;
    swapValues(val1, val2);
    cout << "After swapping: val1 = " << val1 << ", val2 = " << val2 << endl;

    string str1 = "Apple", str2 = "Orange";
    cout << "Before swapping: str1 = " << str1 << ", str2 = " << str2 << endl;
    swapValues(str1, str2);
    cout << "After swapping: str1 = " << str1 << ", str2 = " << str2 << endl;

    return 0;
}
