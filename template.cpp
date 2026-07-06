#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMax(const T& a, const T& b) {
    return (a > b) ? a : b;
}

int main() {
    int int1 = 4, int2 = 8;
    cout << findMax(int1, int2) << endl;

    float float1 = 3.14, float2 = 2.71;
    cout << findMax(float1, float2) << endl;

    string str1 = "apple", str2 = "banana";
    cout << findMax(str1, str2) << endl;

    return 0;
}
