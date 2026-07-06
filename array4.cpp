#include <iostream>
#include <algorithm>
using namespace std;

void findKLargest(int arr[], int n, int k) {
    sort(arr, arr + n, greater<int>()); 
    
    cout << k << " largest elements: ";
    for (int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {10, 4, 3, 50, 23, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 3;
    
    findKLargest(arr, n, k);
    
    return 0;
}