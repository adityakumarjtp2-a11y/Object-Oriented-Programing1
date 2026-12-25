#include <iostream>
using namespace std;
//====================COLLEGE MANAGEMENT SYSTEM=====================//
//Parent class
class Person
{
    public:
    string name = "ADITYA KUMAR";
    int age = 18;

    void displayPerson()
    {
        cout <<"Name: "<<name<<endl;
        cout <<"Age: "<<age<<endl;
    }
};
//Child class
class Student : public Person{
    public:
    string rollNo = "26-27STU21774";
    string course = "B.Tech";
    int marks = 90;

    void displayStudent()
    {
        displayPerson();
        cout <<"RollNo: "<<rollNo<<endl;
        cout <<"Course: "<<course<<endl;
        cout <<"Marks: "<<marks<<endl;
    }
};
//Child class
class Teacher : public Person
{
    public:
    string name ="ZAFAR SIR";
    int age = 33;
    string employeeid = "Te201";
    string subject = "BCP";
    int salary = 70000;

    void displayTeacher()
    {
        cout <<"Name: "<<name<<endl;
        cout <<"Age: "<<age<<endl;
        cout <<"EmployeeId: "<<employeeid<<endl;
        cout <<"Subject: "<<subject<<endl;
        cout <<"Salary: "<<salary<<endl;
    }
};
int main() {
    Student s1;
    Teacher t1;
    cout <<"\n============PERSON=========="<<endl;
    s1.displayPerson();

    cout <<"\n==========STUDENT==============="<<endl;
    s1.displayStudent();

    cout <<"\n===========Teacher==============="<<endl;
    t1.displayTeacher();
    
    return 0;
}