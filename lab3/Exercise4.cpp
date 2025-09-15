#include <iostream>
using namespace std;

/*
Exercise 9: Class Member Types:
a. Copy the previous program to a new file.
b. Implement a class named Address with:
1. Private data member: location
2. Define the following functions within the class:
a. User defined constructor that initializes all data members.
b. Default constructor with constructor delegation sets: “location”
c. Accessor and Mutator functions.
*/

class Address{
    private:
        string location;
    public:
        Address(string l):location(l){}
        Address():Address("location"){}
        void setLocation(string l){location = l;}
        string getLocation(){return location;}
};


class Person{
    private:
        string f_name, l_name;
        int age;
        Address home;
    public:
    Person();
    string getName();
    int getAge();
    Person(string f, string l, int a);
    Person(string f, string l, int a, string h);
    Address getHome(){return home;}
};
// Person::Person():f_name("first"),l_name("last"),age(0){}
Person::Person():Person("first", "last", 0){}
string Person::getName(){return f_name + " " + l_name;}
int Person::getAge(){return age;}
Person::Person(string f, string l, int a):f_name(f),l_name(l),age(a),home("home"){}
Person::Person(string f, string l, int a, string h):f_name(f),l_name(l),age(a),home(h){}
void output(Person p){
    cout<<"Name: "<<p.getName()<<", Age: "<<p.getAge()<<endl;
    cout<<"Address: "<<p.getHome().getLocation()<<endl;
}


int main(){
    Person a("Mickey", "Mouse", 100, "222-05 56th Ave. Bayside NY");
    Person b("Donald", "Duck", 75, "222-05 56th Ave. Bayside NY");
    output(a);
    output(b);
}
