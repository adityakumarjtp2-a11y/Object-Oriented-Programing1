#include <iostream>
using namespace std;
// Friend Classes & Member Friend Functionnin C++
// Forward declaration
class complex;
class calculator
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }
    int sumRealComplex(complex, complex);
    int sumCompComplex(complex, complex);
};
class complex
{
    int a;
    int b;
    // Individually declaring functions as freinds
    //  Friend int calculator :: sumRealComplex(complex, complex)
    //  Friend int calculator :: sumCompComplex(complex, complex)
    //  Aliter: Declaring the entire calculator class as friend

    friend class calculator; // all class friends

public:
    // friend int calculator::sumRealComplex(complex, complex);
    void setNumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }
    void printNumber()
    {
        cout << "Your number is " << a << " + " << " i " << endl;
    }
};
int calculator::sumRealComplex(complex o1, complex o2)
{
    return (o1.a + o2.a);
}

int calculator::sumCompComplex(complex o1, complex o2)
{
    return (o1.a + o2.a);
}

int main()
{
    complex o1, o2;
    o1.setNumber(1, 4);
    o2.setNumber(5, 7);
    calculator calc;
    int res = calc.sumRealComplex(o1, o2);
    cout << "The sum of real part of o1 and o2 is " << res << endl;
    int resc = calc.sumCompComplex(o1, o2);
    cout << "The sum of complex part of o1 and o2 is " << res << endl;

    return 0;
}