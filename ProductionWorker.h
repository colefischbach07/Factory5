#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"

class ProductionWorker : public Employee {
private:
    int shift; // 1 for Day, 2 for Night
    double payRate;

public:
    // Exception classes
    class InvalidShift {};
    class InvalidPayRate {};

    ProductionWorker() : Employee(), shift(0), payRate(0.0) {}

    ProductionWorker(string n, int num, string date, int sh, double rate)
        : Employee(n, num, date) {
        setShift(sh);
        setPayRate(rate);
    }

    void setShift(int sh) {
        if (sh != 1 && sh != 2) throw InvalidShift();
        shift = sh;
    }

    void setPayRate(double rate) {
        if (rate < 0) throw InvalidPayRate();
        payRate = rate;
    }

    int getShift() const { return shift; }
    double getPayRate() const { return payRate; }
};

#endif