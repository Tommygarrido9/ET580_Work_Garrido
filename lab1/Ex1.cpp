#include <iostream>
using namespace std;


/*
1. Recursively print all values from n down to 1 inclusive.
Complete the provided code as follows:
a. Write the steps to recursively print from n down to 1.
b. Implement a function based off of the algorithm steps.
c. Trace the recursive process.
Example Output (when n == 10)
10 9 8 7 6 5 4 3 2 1
*/
// Recursive function to print from n down to 1
void printDown(int n) {
    if (n < 1) return;         // Base case
    cout << n << " ";          // Print current value
    printDown(n - 1);          // Recursive call
}

int main() {
    int n = 10;                // Example value
    printDown(n);
    cout << endl;
    return 0;
}