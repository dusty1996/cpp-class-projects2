#include "KossCoMembership.h"

KossCoMembership::KossCoMembership() {
    name = "Unknown";
    age = 0;
    points = 0;
}

KossCoMembership::KossCoMembership(string n, int a, int p) {
    name = n;
    age = a;
    points = p;
}
