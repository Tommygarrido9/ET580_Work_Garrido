#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*
10: Implement a recursive version of Euclid’s GCD algorithm.
a) Create a recursive function to implement Euclid’s GCD
algorithm.
b) Accept both integers as input parameters, return the GCD.
Define the base case:
Define the recursive task:
*/

int euclidgdc (int a, int b){
    if(b == 0){
        return a;
    }
    return euclidgdc(b, a % b);
}

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    int result = euclidgdc(a, b);
    cout << "GCD of " << a << " and " << b << " is: " << result << endl;
    return 0;  
}