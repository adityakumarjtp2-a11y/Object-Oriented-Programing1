#include <iostream>
using namespace std;
//======================================EMPLOYEE MANAGEMENT SYSTEM===============================//
//Parent class
class Employee
{
    public:
    string name = "ADITYA KUMAR";
    string employeeId = "STU21774";
    int salary = 70000;

    void displayEmployee()
    {
        cout  <<"Name: "<<name<<endl;
        cout <<"EmployeeId: "<<employeeId<<endl;
        cout <<"Salary: "<<salary<<endl;
    }
};
//Child class
class Manager : public Employee
{
    public:
    string department = "Computer Science and Engineer";
    int bonus = 10000000;


    void displayManager()
    {
        cout <<"Department: "<<department<<endl;
        cout <<"Bonus : "<<bonus+salary<<endl;
    }
};
int main() {
    Manager m1;
    cout <<"\n===================EMPLOYEE MANAGEMENT SYSTEM======================"<<endl;
    m1.displayEmployee();
    m1.displayManager();
    
    
    return 0;
}