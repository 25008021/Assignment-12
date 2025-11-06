#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    
    Car(string b, double p) {
        brand = b;
        price = p;
    }

    
    void displayDetails() {
        cout << "Brand: " << brand << endl;
        cout << "Price: $" << price << endl;
    }
    
};

int main() {
   
    Car car1("BMW M5 Sport ", 555000);
    Car car2("Nissan skyline", 444000);
    
    cout << "Car 1 Details:" << endl;
    car1.displayDetails();

    cout << "\ncar 2 details: " << endl;
    car2.displayDetails();
    
    return 0;
}
