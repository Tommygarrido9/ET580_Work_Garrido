#include <iostream>
using namespace std;

// b) Recursive output function for the array
// Base case (output): If index == size, stop recursion.
// Recursive task (output): Print arr[index], call function with index + 1.
void printArrayRecursive(int arr[], int size, int index = 0) {
    if (index == size) return; // base case
    cout << arr[index] << " ";
    printArrayRecursive(arr, size, index + 1); // recursive task
}

// c) Recursive sum function for the array
// Base case (sum): If index == size, return 0.
// Recursive task (sum): Return arr[index] + sum of rest of array.
int sumArrayRecursive(int arr[], int size, int index = 0) {
    if (index == size) return 0; // base case
    return arr[index] + sumArrayRecursive(arr, size, index + 1); // recursive task
}

int main() {
    // a) Implement the array
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array: ";
    printArrayRecursive(arr, size);
    cout << endl;

    cout << "Sum: " << sumArrayRecursive(arr, size) << endl;

    return 0;
}