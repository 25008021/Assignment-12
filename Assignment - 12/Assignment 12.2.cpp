#include <iostream>
using namespace std;

class Complex {
    
private:
           double real;
           double imag;

public:
   
    Complex() {
        real = 0;
        imag = 0;
    }

    Complex(double r) {
        real = r;
        imag = 0;
    }

    Complex(double r, double i) {
        real = r;
        imag = i;
    }

    void display() {
        cout << real << " + " ;
        cout << imag << "i" << endl;
    }
    
};

int main() {
    
    Complex c1(0,0);
    cout << "Default Constructor: ";
    c1.display();

    Complex c2(9,0);
    cout << "Constructor with one argument: ";
    c2.display();

    Complex c3(5,4);
    cout << "Constructor with two arguments: ";
    c3.display();

    return 0;
}
