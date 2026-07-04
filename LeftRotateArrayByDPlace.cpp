#include <iostream>
#include <algorithm>
using namespace std;

void leftRotate(int arr[], int n, int d) {
    d = d % n;

    reverse(arr, arr + d);      // Step 1
    reverse(arr + d, arr + n);  // Step 2
    reverse(arr, arr + n);      // Step 3
}

/* 
void leftRotate(int arr[], int n, int d) {
    d = d % n;

    int temp[n];

    for(int i = 0; i < n; i++) {
        temp[i] = arr[(i + d) % n];
    }

    for(int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }
} */

int main() {
    int arr[] = {1,2,3,4,5,6,7};
    int n = 7;
    int d = 2;

    leftRotate(arr, n, d);

    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
}

