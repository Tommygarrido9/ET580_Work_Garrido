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
};



