#ifndef MEMBERSHIP_TYPES_H
#define MEMBERSHIP_TYPES_H

#include "KossCoMembership.h"

class GoldStar : public KossCoMembership {
public:
    GoldStar(string n, int a) : KossCoMembership(n, a, 500) {}

    void purchase(double amt) override { *this += (int)(amt * 1.0); }
    void returned(double amt) override { *this += -(int)(amt * 1.0); }
};

class Executive : public KossCoMembership {
public:
    Executive(string n, int a) : KossCoMembership(n, a, 1000) {}

    void purchase(double amt) override { *this += (int)(amt * 1.5); }
    void returned(double amt) override { *this += -(int)(amt * 1.5); }
};

#endif

