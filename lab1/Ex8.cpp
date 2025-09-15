#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
/*
8: Find the greatest common denominator (the largest factor) of
two integers.
a) Implement an iterative function which returns the GCD of two
integers.
b) Accept both integers as input parameters, return the GCD.
Example: Given the numbers 64 and 48, return the number 16.
*/

int gcd(int a, int b){
    for(int i=min(a,b); i>0; i--){
        if(a%i == 0 && b%i == 0){
            return i;
        }
    }
    return 1;
}

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    int result = gcd(a, b);
    cout << "GCD of " << a << " and " << b << " is: " << result << endl;
    return 0;  
}