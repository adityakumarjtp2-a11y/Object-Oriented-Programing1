#include <iostream>
using namespace std;
//=========================VEHICLE MANAGEMENT=========================//
//Parent class
class Vehicle
{
    public:
    string brand = "BMW 700";
    int speed = 1200;

    void displayVehicle()
    {
        cout <<"Brand: "<<brand<<endl;
        cout <<"Speed: "<<speed<<endl;
    }
};
//Child class
class Car : public Vehicle
{
    public:
    int numberofDoors = 5;

    void displayCar()
    {
        cout <<"NumberofDoors: "<<numberofDoors<<endl;
    }
};
//Child class
class Bike : public Vehicle{
    public:
    int engineecc = 1200;

    void displayBike()
    {
        cout <<"Engineecc: "<<engineecc<<endl;
    }
};
int main() {
    Car c1;
    Bike b1;
    cout <<"\n================CAR DETAILS================="<<endl;
    b1.displayVehicle();
    c1.displayCar();

    cout <<"\n================BIKE DETAILS================="<<endl;
    b1.displayVehicle();
    b1.displayBike();
    return 0;
}