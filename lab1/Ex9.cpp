#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*
9: Implement an iterative version of Euclid’s GCD algorithm.
a) Create an iterative function that implements Euclid’s GCD
algorithm.
b) Accept both integers as input parameters, return the GCD.
*/

int euclidgdc (int a, int b){
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    int result = euclidgdc(a, b);
    cout << "GCD of " << a << " and " << b << " is: " << result << endl;
    return 0;  
}
