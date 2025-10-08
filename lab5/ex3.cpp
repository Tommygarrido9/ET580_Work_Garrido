#include <iostream>
#include <cassert>
using namespace std;


class Rat{
    private:
        int numerator, denominator;
    public:
        Rat():Rat(0,1){}
        Rat(int n):Rat(n,1){}
        Rat(int n, int d): numerator(n),denominator(d){}
        int getNumerator(){return numerator;}
        int getDenominator(){return denominator;}
        void setDenominator(int d){denominator=d;}
        void setNumerator(int n){numerator=n;}
        void output(){
            cout<<numerator<<"/"<<denominator<<endl;
        }
        int& operator[](int index){
            assert(index>=0 && index<=1);
            if(index == 0) return numerator;
            else return denominator;
        }
        Rat& operator+=(const Rat &rhs){
            int n = numerator * rhs.denominator + denominator * rhs.numerator;
            int d = denominator * rhs.denominator;
            numerator = n;
            denominator = d;
            return *this;
        }
        Rat& operator*=(const Rat &rhs){
            int n = numerator * rhs.denominator;
            int d = denominator * rhs.denominator;
            numerator = n;
            denominator = d;
            return *this;
        }
        bool operator>(const Rat &rhs) const {
            return numerator * rhs.denominator > denominator * rhs.numerator;
        }
        bool operator<(const Rat &rhs) const{
            return numerator * rhs.denominator < denominator * rhs.numerator;
        }
        bool operator!=(const Rat &rhs) const{
            return numerator * rhs.denominator != denominator * rhs.numerator;
        }

};

int main(){
    Rat a(2,3), b(1,2);
    cout<<(a>b)<<endl;
    cout<<(a<b)<<endl;
    cout<<(a!=b)<<endl;
}