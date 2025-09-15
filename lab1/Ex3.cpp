#include <iostream>
using namespace std;

// a. Steps to iteratively print the digits of an array:
//    1. Loop from 0 to size-1.
//    2. Print each element.

// b. Iterative print function
void printArrayIterative(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// c. Steps to recursively print the digits of an array in reverse:
//    1. If size == 0, stop (base case).
//    2. Print last element.
//    3. Recursively call with size - 1.

// d. Recursive reverse print function
void printArrayReverseRecursive(int arr[], int size) {
    if (size == 0) return;
    cout << arr[size - 1] << " ";
    printArrayReverseRecursive(arr, size - 1);
}

// e. Trace for arr = {1,2,3}, size = 3:
//    printArrayReverseRecursive(arr, 3): prints 3, calls with size=2
//    printArrayReverseRecursive(arr, 2): prints 2, calls with size=1
//    printArrayReverseRecursive(arr, 1): prints 1, calls with size=0
//    printArrayReverseRecursive(arr, 0): returns

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    printArrayIterative(arr, size);         // Output: 1 2 3 4 5
    printArrayReverseRecursive(arr, size);  // Output: 5 4 3 2 1
    cout << endl;

    return 0;
}