#include <iostream>
using namespace std;
// OOP Concept: Multiple Inheritance

// First Parent class
class Student
{
    public:
    string name = "Aditya";
    void displayName()
    {
        cout <<"Student Name: "<<name<<endl;
    }
};
// Second class
class Marks
{
    public:
    int marks = 85;
    void displayMarks()
    {
        cout <<"Marks: "<<marks<<endl;
    }
};
// Child class

class Result: public Student, public Marks
{
    public:
    void displayResult()
    {
        displayName();
        displayMarks();
    }
};
// Main Function
int main() {
    Result obj;
    obj.displayResult();
    return 0;
}