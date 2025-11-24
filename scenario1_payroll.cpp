#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    int id;
    double baseSalary;

public:
    Employee() { }
    Employee(string name, int id, double baseSalary) {
        this->name = name;
        this->id = id;
        this->baseSalary = baseSalary;
    }

    virtual double calculatePay() {
        return baseSalary;
    }

    virtual ~Employee() { }
};

class PermanentEmployee : public Employee {
private:
    double benefits;

public:
    PermanentEmployee(string name, int id, double baseSalary, double benefits)
        : Employee(name, id, baseSalary) {
        this->benefits = benefits;
    }

    double calculatePay() override {
        return baseSalary + benefits;
    }
};

class ContractEmployee : public Employee {
private:
    double hourlyRate;
    int hoursWorked;

public:
    ContractEmployee(string name, int id, double hourlyRate, int hoursWorked)
        : Employee(name, id, 0) {
        this->hourlyRate = hourlyRate;
        this->hoursWorked = hoursWorked;
    }

    double calculatePay() override {
        return hourlyRate * hoursWorked;
    }
};

int main() {
    Employee* e1 = new PermanentEmployee("John", 101, 50000, 10000);
    Employee* e2 = new ContractEmployee("Mary", 102, 800, 40);

    cout << "Permanent Employee Pay: " << e1->calculatePay() << endl;
    cout << "Contract Employee Pay: " << e2->calculatePay() << endl;

    delete e1;
    delete e2;

    return 0;
}