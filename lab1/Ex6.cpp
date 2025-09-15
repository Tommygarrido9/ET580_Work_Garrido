#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
/*
6. Randomly initialize an array with unique values.
Complete the provided code as follows:
a. Write the steps to randomly initialize an array with unique
values
that range from 1 to size inclusive.
b. Implement a function based off of the steps.
Example Output (where size is 10}
6 5 2 1 7 10 8 3 9 4
*/

int main() {
    int size = 10;
    int a[size];
    srand(time(0));
    for(int i=0; i<size; i++){
        a[i] = rand()%size + 1;
        for(int j=0; j<i; j++){
            if(a[i] == a[j]){
                i--;
                break;
            }
        }
    }
    for(int i=0; i<size; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;  
}