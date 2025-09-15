#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

/*
7: Output all factors of an integer.
a) Implement a function which outputs all factors of an integer.
b) The integer should be provided as an input parameter.
Example: Given the number 20, output 1 2 5 10 20
*/
void printFactors(int n){
    for(int i=1; i<=n; i++){
        if(n%i == 0){
            cout << i << " ";
        }
    }
}

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    cout << "Factors of " << n << " are: ";
    printFactors(n);
    cout << endl;
    return 0;  
}