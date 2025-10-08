#include <iostream>
#include <cassert>
using namespace std;

/*

*/
class Money{
    private:
        int dollars, cents;
    public:
        Money():Money(0,0){}
        Money(int d):Money(d,0){}
        Money(int d, int c):dollars(d), cents(c){}
        int getDollar(){return dollars;}
        int getCents(){return cents;}
        void setDollar(int d){dollars=d;}
        void setCents(int c){
            dollars += c/100;
            cents = dollars%100;
        }
        void display(){
            cout.setf(ios::fixed);
            cout.precision(2);
            double a = dollars + cents/100.0;
            cout<<"$"<<a<<endl;
        }
        Money operator-(){
            return Money(-dollars, -cents);
        }
        int& operator[](int index){
            assert(index>=0 && index<=1);
            if(index == 0) return dollars;
            else return cents;
        }
        friend bool operator==(const Money &m1, const Money &m2){
            return m1.dollars + m1.cents/100.0 == m2.dollars + m2.cents/100.0;
        }
        friend Money operator+(const Money &m1, const Money &m2){
            int c = m1.cents + m2.cents;
            int d = m1.dollars + m2.dollars + c/100;
            c = c%100;
            return Money(d,c);
        }
};
int main(){
    Money m1(3,50), m2(5), m3(2,60);
    cout<<"m1: "; m1.display();
    cout<<"m2: "; m2.display();
    cout<<"m1 == m2? "<<(m1==m2)<<endl;
    cout<<"m1 + m2: "; (m1+m2).display();
    cout<<"10 + m1 + m2: "; (10 + m1 + m2).display();
}