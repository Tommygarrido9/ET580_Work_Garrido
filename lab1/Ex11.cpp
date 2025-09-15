#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*
11. Append a value to a partially filled array.
Complete the provided code as follows:
a. Complete the print function for the partially filled array.
b. Write the steps to append a value to a partially filled
array.
c. Implement a function based off of the steps.
Example Output
10 20 30 40 50 60 70 80
10 20 30 40 50 60 70 80 90
10 20 30 40 50 60 70 80 90 95
10 20 30 40 50 60 70 80 90 95 (append does not occur)
*/

void printArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

bool appendValue(int arr[], int &currentSize, int size, int value) {
    if (currentSize < size) {
        arr[currentSize] = value;
        currentSize++;
        return true; // Append successful
    }
    else {
        cout<<"Append does not occur, array is full."<<endl;
    }
}
int main() {
    int size = 10;
    int arr[size] = {10, 20, 30, 40, 50, 60, 70, 80};
    int currentSize = 8;
    printArray(arr, currentSize);
    appendValue(arr, currentSize, size, 90);
    printArray(arr, currentSize);
    appendValue(arr, currentSize, size, 95);
    printArray(arr, currentSize);
    appendValue(arr, currentSize, size, 100);
    printArray(arr, currentSize);
    return 0;
}

