#include <iostream>
using namespace std;
// OOP Concept: Hybrid Inheritence

// Base class
class person
{
public:
    string name = "Aditya";
    void displayName()
    {
        cout << "Student Name: " << name << endl;
    }
};
// First Derived class
class Student : virtual public person
{
public:
    int rollNo = 101;
};
// Second Derived class
class Marks : virtual public person
{
public:
    int marks = 85;
};
// Final Derived class
class Result : public Student, public Marks
{
public:
    void displayResult()
    {
        cout << "Student Name: " << name << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};
// Main Function
int main()
{
    Result obj;
    obj.displayResult();
    return 0;
}