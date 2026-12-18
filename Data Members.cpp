#include <iostream>
using namespace std;
 //Static Data Member of class Employee
class employee{
    int id;
   static int count;

    public:
    void setData(void){
        cout <<"Enter the id "<<endl;
        cin >>id;
        count++;
    }
    void getData(void){
        cout <<"The id of this employee is "<< id <<"and this is employee number"<<
        count<<endl;
    }
    static void getcount(void){
        cout <<"The value of count is "<<count<<endl;
    }
};
int employee :: count;
int main() {
    employee aditya, ayush, aman;
    aditya.setData();
    aditya.getData();
    employee::getcount();

    ayush.setData();
    ayush.getData();
    employee::getcount();

    aman.setData();
    aman.getData();
    employee::getcount();
    
    return 0;
}