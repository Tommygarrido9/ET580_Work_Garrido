#include <iostream>
using namespace std;

/*
Exercise 8: Multiple Constructors and external definitions.
a. Copy the previous program to a new file.
b. Relocate all function definitions back into the class.
c. Add a second constructor that sets values for all data members.
d. Update the default constructor to use constructor delegation.
e. Instantiate two objects (one per constructor) and print their
data.
*/


class Person{
    private:
        string f_name, l_name;
        int age;
    public:
    Person();
    string getName();
    int getAge();
    Person(string f, string l, int a);

};
// Person::Person():f_name("first"),l_name("last"),age(0){}
Person::Person():Person("first", "last", 0){}
string Person::getName(){return f_name + " " + l_name;}
int Person::getAge(){return age;}
Person::Person(string f, string l, int a):f_name(f),l_name(l),age(a){}
int main(){
    Person a, b("Donald", "Duck", 100);
    cout<<a.getName()<<" "<<a.getAge()<<endl;
    cout<<b.getName()<<" "<<b.getAge()<<endl;
}