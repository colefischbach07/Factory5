#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    int employeeNumber;
    string hireDate;

public:
    // Exception class
    class InvalidEmployeeNumber {};

    Employee() : name(""), employeeNumber(0), hireDate("") {}
    Employee(string n, int num, string date) {
        name = n;
        setEmployeeNumber(num);
        hireDate = date;
    }

    void setEmployeeNumber(int num) {
        if (num < 0 || num > 9999) throw InvalidEmployeeNumber();
        employeeNumber = num;
    }

    string getName() const { return name; }
    int getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return hireDate; }
};

#endif