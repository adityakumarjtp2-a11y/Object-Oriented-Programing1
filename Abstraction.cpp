#include <iostream>
using namespace std;

// Abstraction OOP
class Shape {
    public: //Public = Access Specifier
    virtual void area() = 0;// 0 = Pure Virtual Function, 1 = Not Pure Virtual Function
};

class Rectangle: public Shape{ //Public Shape = Inheritance Mode 
    public:
    void area(){
        int length = 10, breadth = 5;
        cout <<"Area of Rectangle: "<<length * breadth<<endl;
    }
};
int main() { 
    // Rectangle = Class Name 
    Rectangle r; // r = Object Name 
    r.area(); // area() = Member Function

    
    return 0;
}