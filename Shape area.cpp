#include <iostream>
using namespace std;
//=================SHAPE AREA AND CALCULATOR=================//
//Parent class
class  Shape
{
    public:

    void displayMessage()
    {
        cout <<"Shape Area And Calculator"<<endl;
    }
};
//Child class
class Rectangle : public Shape{
    public:
    int length = 1200;
    int breadth = 600;

    void displayRectangle()
    {
        cout <<"Length: "<<length<<endl;
        cout <<"Breadth: "<<breadth<<endl;
        cout <<"Rectangle Area: "<<length*breadth<<endl;
    }
};
//Child class
class Circle : public Shape{
    public:
    int radius = 700;

    void displayCircle()
    {
        cout <<"Radius: "<<radius<<endl;
        cout <<"Circle Area: "<<3.14*radius*radius<<endl;
    }
};
int main() {
    Rectangle r1;
    Circle c1;
    cout <<"\n===============SHAPE AREA AND CALCULATOR=================="<<endl;
    r1.displayMessage();
    r1.displayRectangle();
    cout <<"\n==============SHAPE AREA AND CALCULATOR==================="<<endl;
    c1.displayMessage();
    c1.displayCircle();

    
    return 0;
}