#include <iostream>
using namespace std;

//Arrays Objects & Passing Objects as Function Arguments in C++
class employee{
    int Id;
    string name;
    int salary;
    public:
    void setId(){
        salary = 150;
        cout <<"Enter the id of employee "<<endl;
        cin >>Id;
    } 
    void getId(){
        cout <<"The id of employee is "<<Id<<endl;
    }
};
int main() {
    //employee ayush, dhiraj, amit, aditya;
    employee google[4];
    for(int i = 0; i < 4; i++)
     {
        google[i].setId();
        google[i].getId();
    }

    
    return 0;
}