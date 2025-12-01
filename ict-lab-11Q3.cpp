#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;
class Animal {
protected:
    string name;

public:
    
    Animal(const string& animalName) : name(animalName) {
        if (name.empty()) {
            throw invalid_argument("Animal name cannot be empty.");
        }
    }

    const string& getName() const {
        return name;
    }

    virtual void makeSound() const {
        cout << name << " makes a general sound." << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal {
private:
    string breed;

public:
    
    Dog(const string& dogName, const string& dogBreed) 
        : Animal(dogName), breed(dogBreed) {
        if (breed.empty()) {
            throw invalid_argument("Dog breed cannot be empty.");
        }
    }

    void bark() const {
       cout << name << " the " << breed << " barks loudly: Woof! Woof!" <<endl;
    }

    void makeSound() const override {
        cout << name << " the Dog says: Arf! Arf!" << endl;
    }
};


int main() {
    cout << "--- Demonstrating Inheritance ---\n" << endl;

    Animal lion("Simba");
    cout << "Created Base Class Object: " << lion.getName() << endl;
    
    lion.makeSound(); 
    cout << "---------------------------------\n";

    Dog beagle("Snoopy", "Beagle");
    cout << "Created Derived Class Object: " << beagle.getName() <<endl;

    cout << "1. Inherited Name: " << beagle.getName() << endl;
    
    beagle.makeSound(); 
    
    beagle.bark(); 

    cout << "\n--- Inheritance Demonstrated ---\n";
    
    return 0;
}