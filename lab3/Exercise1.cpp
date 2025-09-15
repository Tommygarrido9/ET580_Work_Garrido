#include <iostream>
using namespace std;

/*
Exercise
Exercise 1. Create a Rational Number class.
a) data members: numerator and denominator
b) Implement default, one arg, two arg constructor.
c) Implement accessors and mutators member functions Declare
and define these within the class
d) Implement an non-member output function which displays the
number as a fraction (i.e. 5/7).
e) Instantiate and print the Rational Number 5/7.
*/
class Rat{
private:
    int numerator, denominator;
public:
    Rat():Rat(0,1){}
    Rat(int n):Rat(n,1){}
    Rat(int n, int d):numerator(n), denominator(d){}
    int getNumerator();
    int getDenominator();
    void setNumerator(int n);
    void setDenominator(int d);
    void output(){
        cout<<numerator<<"/"<<denominator<<endl;
    }
    int gcd(){
        int a = numerator, b = denominator;
        while(b!=0){
            int temp = b;
            b = a%b;
            a = temp;
        }
        return a;
    }
};
int Rat::getNumerator(){return numerator;}
int Rat::getDenominator(){return denominator;}
void Rat::setNumerator(int n){numerator = n;}
void Rat::setDenominator(int d){denominator = d;}
int gcd(int a, int b){
    if(b==0) return a;
    return gcd(b, a%b);
}

int main(){
Rat a(40,24);
a.output(); // 5/3
Rat b(2,4);
b.output(); // 1/2
}