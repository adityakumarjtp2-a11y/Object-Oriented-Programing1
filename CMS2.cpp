#include <iostream>
using namespace std;
/*=======================================PERSON AND STUDENT========================================*/
//Parent class
class Person{
    public:
    string name = "ADITYA";
    int age = 18;
    void displayPerson(){
        cout <<"Name: "<<name<<endl;
           
        cout <<"Age: "<<age<<endl;   
    }

};
//Child class
class Student : public Person
{
   public:
   string rollNumber;
   string course;
   void displayStudent()
   {
    cout <<"rollNumber: "<<rollNumber<<endl;
    cout <<"course: "<<endl;
   }
};
int main() {
    Student s1;
    s1.displayStudent();
     cout <<"\n==============PERSON AND STUDENT================"<<endl;
    s1.displayStudent();
    
    return 0;
}