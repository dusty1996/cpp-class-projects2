#ifndef KOSSCO_MEMBERSHIP_H
#define KOSSCO_MEMBERSHIP_H

#include <iostream>
#include <string>
using namespace std;

class KossCoMembership {
protected:
    string name;
    int age;
    int points;

public:
    KossCoMembership();
    KossCoMembership(string n, int a, int p);

    virtual ~KossCoMembership() {}

    void operator+=(int p) { points += p; if (points < 0) points = 0; }

    virtual void purchase(double amt) = 0;
    virtual void returned(double amt) = 0;

    double redeem() {
        double d = points / 100.0;
        points = 0;
        return d;
    }

    int getPoints() const { return points; }
};

#endif

