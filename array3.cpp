#include <iostream>
using namespace std;

void findSecondLargest(int arr[], int n) {
    if (n < 2) {
        cout << "need at least two elements." << endl;
        return;
    }
    
    int first = max(arr[0], arr[1]);
    int second = min(arr[0], arr[1]);
    
    for (int i = 2; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }
    
    cout << "second largest element: " << second << endl;
}

int main() {
    int arr[] = {10, 4, 3, 50, 23, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    findSecondLargest(arr, n);
    
    return 0;
}
