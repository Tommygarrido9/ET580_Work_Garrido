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
        int getNumerator()const{return numerator;}
        int getDenominator()const{return denominator;}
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
        /*
        bool operator>(const Rat &rhs) const {
            return numerator * rhs.denominator > denominator * rhs.numerator;
        }
        bool operator<(const Rat &rhs) const{
            return numerator * rhs.denominator < denominator * rhs.numerator;
        }
        bool operator!=(const Rat &rhs) const{
            return numerator * rhs.denominator != denominator * rhs.numerator;
        }
        */
        friend bool operator== (const Rat &lhs, const Rat &rhs);
        Rat operator+(const Rat& rhs){
            int n = numerator * rhs.denominator + denominator * rhs.numerator;
            int d = denominator * rhs.denominator;
            return Rat(n,d);
        }
        friend Rat operator+(const Rat& lhs, const Rat& rhs);    
        friend ostream& operator<<(ostream &os, const Rat& r){
            os<<r.numerator<<"/"<<r.denominator;
            return os;
        }
        friend istream& operator>>(istream &is, Rat& r){
            is>>r.numerator>>r.denominator;
            return is;
        }
};
bool operator>(const Rat &lhs, const Rat &rhs){
return lhs.getNumerator() * rhs.getDenominator() > 
lhs.getDenominator() * rhs.getNumerator();
}
// write == as a friend non member function
bool operator== (const Rat &lhs, const Rat &rhs){
    return lhs.numerator*rhs.denominator == lhs.denominator * rhs.numerator;
}
Rat operator+(const Rat& lhs, const Rat& rhs){
    int n = lhs.numerator * rhs.denominator + lhs.denominator * rhs.numerator;
    int d = lhs.denominator * rhs.denominator;
    return Rat(n,d);
}


int main(){
    Rat a(1,2), b(1,3);
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<a+2<<endl;
    cout<<2+a<<endl;
    cout<<"Enter numerator and denominator: ";
    cin>>b;
    cout<<b<<endl;
}