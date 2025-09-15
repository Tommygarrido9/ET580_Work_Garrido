#include <iostream>
using namespace std;


struct Student{
    string ln, fn;
    double gpa;
    int age;
    void input(string f, string l, double g, int a){
        fn = f;
        ln = l;
        gpa = g;
        age = a;
    }
    void output(){
        cout<<"firstname: "<<fn<<endl;
        cout<<"lastname: "<<ln<<endl;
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