#include <iostream>
#include <algorithm>
using namespace std;

void findSecondSmallest(int arr[], int n) {
    sort(arr, arr + n);
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[0]) {
            cout << "second smallest element: " << arr[i] << endl;
            return;
        }
    }
    cout << "no second smallest element" << endl;
}

int main() {
    int arr[] = {10, 4, 3, 50, 23, 90};
    findSecondSmallest(arr, sizeof(arr) / sizeof(arr[0]));
    return 0;
}
