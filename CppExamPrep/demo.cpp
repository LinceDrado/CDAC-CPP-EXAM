#include <iostream>
using namespace std;

class Employee {
protected:
    int empID;
    string empName;
    double empBasicSal;

public:
    Employee(int empID, string empName, double empBasicSal) {
        this->empID = empID;
        this->empName = empName;
        this->empBasicSal = empBasicSal;
    }
};

class Manager : public Employee {
private:
    double hra, da, grossSal, bonus;

public:
    Manager(int empID, string empName, double empBasicSal)
        : Employee(empID, empName, empBasicSal) {
        hra = da = grossSal = bonus = 0;
    }

    // Without bonus
    double calculateSalary() {
        hra = empBasicSal * 0.20;
        da = empBasicSal * 0.10;
        grossSal = empBasicSal + hra + da;
        return grossSal;
    }

    // With bonus
    double calculateSalary(double bonus) {
        this->bonus = bonus;

        hra = empBasicSal * 0.20;
        da = empBasicSal * 0.10;
        grossSal = empBasicSal + hra + da + bonus;

        return grossSal;
    }

    void displayDetails() {
        cout << "Employee ID   : " << empID << endl;
        cout << "Employee Name : " << empName << endl;
        cout << "Basic Salary  : " << empBasicSal << endl;
        cout << "HRA (20%)     : " << hra << endl;
        cout << "DA (10%)      : " << da << endl;
        cout << "Bonus         : " << bonus << endl;
        cout << "Gross Salary  : " << grossSal << endl;
        cout << "\n------------------------------\n";
    }
};

int main() {
    Manager m1(101, "Babaji", 2000);
    m1.calculateSalary();
    m1.displayDetails();

    Manager m2(102, "Fufaji", 4000);
    m2.calculateSalary(10000);
    m2.displayDetails();

    Manager m3(103, "Mamaji", 5000);
    m3.calculateSalary(10000);
    m3.displayDetails();

    return 0;
}