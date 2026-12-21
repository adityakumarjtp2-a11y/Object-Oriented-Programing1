#include <iostream>
using namespace std;
//Single Inheritance
//Parent Class
class Student
{
    public:
    string name = "Aditya";
    int rollNo = 101;
    void displayStudent()
    {
        cout <<"Student Name:"<<name<<endl;
        cout <<"RollNumber:"<<rollNo<<endl;
    }
};

// Child class
class Result: public Student{
    public:
    int marks = 85;
    void displayResult()
    {
        displayStudent();
        cout <<"Marks:"<<marks<<endl;
    }
};
// Main Function
int main() {
    Result obj;
    obj.displayResult();


    
    return 0;
}