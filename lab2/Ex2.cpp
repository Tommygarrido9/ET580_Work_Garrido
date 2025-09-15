#include <iostream>
using namespace std;

struct Name{
    string fn, ln;
};

struct Student{
    Name Name;
    double gpa;
    int age;
    void input(string f, string l, double g, int a){
        Name.fn = f;
        Name.ln = l;
        gpa = g;
        age = a;
    }
    void output(){
        cout<<"firstname: "<<Name.fn<<endl;
        cout<<"lastname: "<<Name.ln<<endl;
        cout<<"GPA: "<<gpa<<endl;
        cout<<"Age: "<<age<<endl;
    }
    
};


int main() {
    Student a, b;
    a.input("David", "Brown", 4.0, 22);
    a.output();
    b.input("Sam", "Altman", 3.7, 19);
    b.output();

}