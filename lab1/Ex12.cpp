#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*
13. Insert a value into a partially filled array in sorted
order.
Complete the provided code as follows:
a. Complete the print function for the partially filled array.
b. Write the steps to insert a value in sorted order into the
array.
c. Implement a function based off of the steps.
Example Output
10 20 30 40 50 60 70 80 90 100
5 10 20 30 40 50 60 70 80 90 100
5 10 20 30 40 50 60 70 80 90 100 150
5 10 20 30 40 50 55 60 70 80 90 100 150
*/

void printArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertSorted(int arr[], int &currentSize, int size, int value) {
    if (currentSize >= size) {
        cout << "Insert does not occur, array is full." << endl;
        return;
    }
    int i; 
    for (i = currentSize - 1; (i >= 0 && arr[i] > value); i--) {
        arr[i + 1] = arr[i];
    }
    arr[i + 1] = value;
    currentSize++;
}

int main() {
    int size = 15;
    int arr[size] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int currentSize = 10;
    printArray(arr, currentSize);
    insertSorted(arr, currentSize, size, 5);
    printArray(arr, currentSize);
    insertSorted(arr, currentSize, size, 150);
    printArray(arr, currentSize);
    insertSorted(arr, currentSize, size, 55);
    printArray(arr, currentSize);
    return 0;
}
