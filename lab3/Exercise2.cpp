#include <iostream>
using namespace std;

/*
Exercise
Exercise 7: Default Constructor and Accessors.
a. Implement a class named Person with:
1. Private data members: f_name, l_name, age
2. Define the following functions outside of the class:

*/


class Person{
    private:
        string f_name, l_name;
        int age;
    public:
    Person();
    string getName();
    int getAge();
};
Person::Person():f_name("first"),l_name("last"),age(0){}
string Person::getName(){return f_name + " " + l_name;}
int Person::getAge(){return age;}
int main(){
    Person a;
    cout<<a.getName()<<" "<<a.getAge()<<endl;
}