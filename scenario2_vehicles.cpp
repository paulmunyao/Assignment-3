#include <iostream>
using namespace std;

class Vehicle {
protected:
    string make;
    string model;
    int year;
    string registrationNumber;

public:
    Vehicle() {}

    Vehicle(string make, string model, int year, string reg) {
        this->make = make;
        this->model = model;
        this->year = year;
        this->registrationNumber = reg;
    }

    virtual void displayDetails() {
        cout << make << " " << model << " (" << year
             << ") Reg: " << registrationNumber << endl;
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
private:
    int numberOfDoors;

public:
    Car(string make, string model, int year, string reg, int doors)
        : Vehicle(make, model, year, reg) {
        this->numberOfDoors = doors;
    }

    void displayDetails() override {
        Vehicle::displayDetails();
        cout << "Type: Car | Doors: " << numberOfDoors << endl;
    }
};

class Truck : public Vehicle {
private:
    double loadCapacity;

public:
    Truck(string make, string model, int year, string reg, double capacity)
        : Vehicle(make, model, year, reg) {
        this->loadCapacity = capacity;
    }

    void displayDetails() override {
        Vehicle::displayDetails();
        cout << "Type: Truck | Load Capacity: "
             << loadCapacity << " tons" << endl;
    }
};

class Motorcycle : public Vehicle {
private:
    bool hasCarrier;

public:
    Motorcycle(string make, string model, int year, string reg, bool carrier)
        : Vehicle(make, model, year, reg) {
        this->hasCarrier = carrier;
    }

    void displayDetails() override {
        Vehicle::displayDetails();
        cout << "Type: Motorcycle | Carrier: "
             << (hasCarrier ? "Yes" : "No") << endl;
    }
};

int main() {
    Vehicle* v1 = new Car("Toyota", "Corolla", 2020, "KCG 123A", 4);
    Vehicle* v2 = new Truck("Isuzu", "FRR", 2018, "KDF 332B", 5.0);
    Vehicle* v3 = new Motorcycle("Honda", "Ace", 2021, "KME 876C", true);

    v1->displayDetails();
    v2->displayDetails();
    v3->displayDetails();

    delete v1;
    delete v2;
    delete v3;

    return 0;
}