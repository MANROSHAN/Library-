#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculateSalary() {
        cout << "Calculating salary for Employee..." << endl;
    }
    virtual ~Employee() {}
};

class FullTime : public Employee {
private:
    int monthlySalary;
public:
    FullTime(int salary) : monthlySalary(salary) {}

    void calculateSalary() override {
        cout << "full time employee salary: " << monthlySalary << endl;
    }
};

class PartTime : public Employee {
private:
    int hourlyRate;
    int hoursWorked;
public:
    PartTime(int rate, int hours) : hourlyRate(rate), hoursWorked(hours) {}

    void calculateSalary() override {
        int salary = hourlyRate * hoursWorked;
        cout << "part time employee salary: " << salary << endl;
    }
};

int main() {
    Employee* emp1 = new FullTime(3000);
    Employee* emp2 = new PartTime(20, 100);

    emp1->calculateSalary();
    emp2->calculateSalary();

    delete emp1;
    delete emp2;

    return 0;
}
