#include <iostream>
using namespace std;

/*
Write a grading program for a class with the following grading policies:
a. There are two quizzes, each graded on the basis of 10 points.
b. There is one midterm exam and one final exam, each graded on the basis of 100 points.
c. The final exam counts for 50% of the grade, the midterm counts for 25%, and the two
quizzes together count for a total of 25%. (Do not forget to normalize the quiz scores. They
should be converted to a percentage before they are averaged in.)
Any grade of 90 or more is an A, any grade of 80 or more (but less than 90) is a B, any
grade of 70 or more (but less than 80) is a C, any grade of 60 or more (but less than 70) is
a D, and any grade below 60 is an F.
The program will read in the student’s scores and output the student’s record, which
consists of two quiz and two exam scores as well as the student’s average numeric score
for the entire course and final letter grade. Define and use a class for the student record.
*/

class Grade{
private:
    int quiz1, quiz2, midterm, final;
    double average;
    char letterGrade;    
public:
    void input(){
       do{
            cout<<"Enter quiz 1 score between 1 to 10: ";
            cin>>quiz1;
       } while(quiz1 < 0 || quiz1 > 10);
        do{
            cout<<"Enter quiz 2 score between 1 to 10: ";
            cin>>quiz2;
         } while(quiz2 < 0 || quiz2 > 10);
        do{
            cout<<"Enter midterm score between 1 to 100: ";
            cin>>midterm;
        } while(midterm < 0 || midterm > 100);
        do{
            cout<<"Enter final score between 1 to 100: ";
            cin>>final;
        } while(final < 0 || final > 100);
        average = midterm*0.25 + final*0.5 + (quiz1 + quiz2)/20*25;
        if(average >= 90) letterGrade = 'A';
        else if(average >= 80) letterGrade = 'B';
        else if(average >= 70) letterGrade = 'C';
        else if(average >= 60) letterGrade = 'D';
        else letterGrade = 'F';
    };
    void output(){
        cout<<"Quiz 1: "<<quiz1<<endl;
        cout<<"Quiz 2: "<<quiz2<<endl;
        cout<<"Midterm: "<<midterm<<endl;
        cout<<"Final: "<<final<<endl;
        cout<<"Average: "<<average<<endl;
        cout<<"Letter Grade: "<<letterGrade<<endl;
    }
};

int main() {
    Grade a;
    a.input();
    a.output();
}