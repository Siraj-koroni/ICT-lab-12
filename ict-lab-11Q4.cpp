#include<iostream>
#include <string>
#include <stdexcept>

using namespace std;

class Vehicle {
protected:
    string brand;
    int speed;

public:
    virtual ~Vehicle() {}

    void setInfo(const string& b, int s) {
        brand = b;
        speed = s;
    }
};

class Car : public Vehicle {
private:
    int numberOfDoors;

public:
    Car(const string& b, int s, int doors) {
        brand = b;
        speed = s;
        numberOfDoors = doors;

        if (numberOfDoors < 2) {
            throw invalid_argument("A car must have at least 2 doors.");
        }
    }

    void openDoor() const {
        cout << "\n*Opening one of the " << numberOfDoors << " doors.*" << endl;
    }

    void displayInfo() const {
        cout << "--- Car Information ---" << endl;
        
       cout << "Brand: " << brand << endl; 
        cout << "Speed: " << speed << " km/h" << endl; 

        cout << "Doors: " << numberOfDoors << endl; 
        cout << "-----------------------" <<endl;
    }
};

int main() {
    try {
        Car myCar("Toyota", 180, 4); 

        myCar.displayInfo();

        myCar.openDoor();

    } catch (const exception& e) {
       cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}



