#include <iostream>
using namespace std;

/*
Exercise
Ex6. If a Rat represents an “improper fraction”
(i.e. numerator >denominator) print the Rat as a
“mixed number.” So 6/4 will be printed as 1 ½.
*/
class Rat{
private:
    int numerator, denominator;
public:
    Rat():Rat(0,1){}
    Rat(int n):Rat(n,1){}
    Rat(int n, int d):numerator(n), denominator(d){
        /*int gcf = gcd();
        numerator /= gcf;
        denominator /= gcf;
        */
    }
    int getNumerator();
    int getDenominator();
    void setNumerator(int n);
    void setDenominator(int d);
    void reduce(){
        int gcf = gcd();
        numerator /= gcf;
        denominator /= gcf;
    }
    void output(){
        reduce();
        if (numerator%denominator == 0) cout<<numerator/denominator<<endl;
        else if (numerator < denominator) cout<<numerator<<"/"<<denominator<<endl;
        else if (numerator > denominator) cout<<numerator/denominator<<" "<<numerator%denominator<<"/"<<denominator<<endl;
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
    Rat a(40,24),b(10,5),c(2,8);
    a.output(); // 1 2/3
    b.output(); // 2
    c.output(); // 1/4
}