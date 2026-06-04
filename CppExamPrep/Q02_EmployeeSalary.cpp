#include <iostream>
#include <string>
using namespace std;

class Employee{
    protected:
        int empId;
        string empName;
        double basicsalary;
    public: 
        Employee(int empId, string empName, double basicsalary){
            this->empId = empId;
            this->empName = empName;
            this->basicsalary = basicsalary;
        }

};

class Manager : public Employee{
    private: 
        double hra, da, bonus, grossSalary;
    public:

        Manager(int empId, string empName, double basicsalary)
            :Employee(empId, empName, basicsalary){}
        

        double calculateSalary(double basicsalary){
            hra = 0.20*basicsalary;
            da = 0.10*basicsalary;
            grossSalary = basicsalary+hra+da;
            return grossSalary;
        }
        double calculateSalary(double basicsalary, double bonus){
            hra = 0.20*basicsalary;
            da = 0.10*basicsalary;
            this->bonus = bonus;
            grossSalary = basicsalary+hra+da+bonus;
            return grossSalary;
        }

        void display(){
            cout<<"Employee ID: "<<empId<<endl;
            cout<<"Name: "<<empName<<endl;
            cout<<"Basic Salary: "<<basicsalary<<endl;
            cout<<"HRA: "<<hra<<endl;
            cout<<"DA: "<<da<<endl;
            cout<<"Bonus: "<<bonus<<endl;
            cout<<"Gross Salary: "<<grossSalary<<endl;
            cout<<"-----------------------------------------"<<endl;
        }
};

int main(){

    Manager m1(1001, "Babaji1", 2500);
    m1.calculateSalary(2500);
    m1.display();

    Manager m2(1002, "Babaji2", 3000);
    m2.calculateSalary(3000, 120);
    m2.display();

    Manager m3(1003, "Babaji3", 3500);
    m3.calculateSalary(3500, 12);
    m3.display();

    return 0;
}