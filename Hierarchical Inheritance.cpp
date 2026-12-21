#include <iostream>
using namespace std;
// OOP Concept: Hierarchical Inheritance

// Parent class
class person
{
    public:
    string name = "Aditya";
    void displayName()
    {
        cout <<"Name: "<<name<<endl;
    }
};
// First child class
class Student: public person
{
    public:
    int marks = 85;
    void displayStudent()
    {
        displayName();
        cout <<"Marks: "<<marks<<endl;
    }
};
// Second child class
class Teacher: public person
{
   public:
   string subject = "C++";
   void displayTeacher()
   {
    displayName();
    cout <<"Subject: "<<subject<<endl;
   }
};
// Main Function
int main() {
    Student s;
    Teacher t;
    cout <<"Student Information: Aditya Kumar "<<endl;
    s.displayStudent();
    cout <<"\nTeacher Information: Arvind Kumar "<<endl;
    t.displayTeacher();
    return 0;
}