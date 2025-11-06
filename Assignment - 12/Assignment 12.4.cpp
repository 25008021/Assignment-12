#include <iostream>
using namespace std;

class Box {
private:
    double length, breadth, height;

public:

    Box() {
        length = breadth = height = 1;
    }

   
    Box(double side) {
        length = breadth = height = side;
    }

    
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

   
    void displayVolume() {
        double volume = length * breadth * height;
        cout << "Volume = " << volume << endl;
    }
};

int main() {
    
    Box box1;
    cout << "Case (a): ";
    box1.displayVolume();

  
    Box box2(5);
    cout << "Case (b): ";
    box2.displayVolume();

    
    Box box3(2, 3, 4);
    cout << "Case (c): ";
    box3.displayVolume();

    return 0;
}
