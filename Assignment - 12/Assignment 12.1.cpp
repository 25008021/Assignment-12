#include <iostream>
using namespace std;

class Rectangle {
    
private:
          double length, breadth;

public:
    
    Rectangle() {
        length = 1;
        breadth = 1;
    }

    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    void displayArea() {
        double area = length * breadth;
        cout << "Length: " << length << ", Breadth: " << breadth << endl;
        cout << "Area: " << area << endl << endl;
    }
    
};

int main() {
    
    Rectangle rect1;
    
          cout << "Rectangle 1 (Default Constructor):" << endl;
          rect1.displayArea();

    Rectangle rect2(1.23,9.87);
    
          cout << "Rectangle 2 (Parameterized Constructor):" << endl;
          rect2.displayArea();

    return 0;
}
