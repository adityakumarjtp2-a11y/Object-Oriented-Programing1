#include <iostream>
using namespace std;
// OOP Concept: Multilevel Inheritance

// Grand Parent class
class Student
{
    public:
    string name = "Aditya";
    void displayName()
    {
        cout <<"Student Name: "<<name<<endl;
    }
};
// Parent class
class Marks: public Student{
    public:
    int marks = 85;
    void displayMarks()
    {
        cout <<"Marks: "<<marks<<endl;
    }
};
// Child class
class Result: public Marks{
    public:
    void displayResult()
    {
        displayName();
        displayMarks();
        cout <<"Result: pass"<<endl;
    }
};
// Main Function
int main() {
    Result obj;
    obj.displayResult();
    
    return 0;
}