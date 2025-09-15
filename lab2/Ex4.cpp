#include <iostream>
using namespace std;

/*
Define a class named Money that stores a monetary amount.
The class should have two private integer variables, one to store
the number of dollars and another to store the number of cents.
Add accessor and mutator functions to read and set both
member variables.
Add another function that returns the monetary amount as a
double.
Write a program that tests all of your functions with at least two
different Money objects.
*/
class Money{
private:
    int dollar, cent;
public:
    void setDollar(int d){dollar = d;}
    void setCent(int c){
        dollar += c/100;
        cent = c%100;
    }
    double getMoney(){
        double m = dollar + cent/100.0;
        return m;
    }
};





int main(){
    Money a, b;
    a.setDollar(10);
    a.setCent(10);
    cout<<a.getMoney()<<endl;
    b.setDollar(5);
    b.setCent(109);
    cout<<b.getMoney()<<endl;
}