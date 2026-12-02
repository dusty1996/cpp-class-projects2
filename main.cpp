#include <iostream>
#include <map>
#include <string>
using namespace std;


#include "MembershipTypes.h"

// TEMPLATE REQUIREMENT
template <typename T>
T getVal(string msg) {
    T v;
    cout << msg;
    cin >> v;
    return v;
}

int main() {

    map<string, KossCoMembership*> members;

    while (true) {

        string name;
        cout << "Enter name: ";
        cin >> name;

        int age = getVal<int>("Enter age: ");

        if (age < 21) {
            cout << "Must be 21 or older.\n";
            continue;
        }

        string type;
        cout << "Membership (GoldStar/Executive): ";
        cin >> type;

        KossCoMembership* m;  // DYNAMIC variable (REQUIRED)

        if (type == "Executive")
            m = new Executive(name, age);
        else
            m = new GoldStar(name, age);

        members[name] = m;

        cout << "Starting points: " << m->getPoints() << endl;

        int choice = 0;

        while (choice != 4) {
            cout << "\n1 Purchase\n2 Return\n3 Redeem\n4 New Member\nChoice: ";
            cin >> choice;

            if (choice == 1) {
                double amt = getVal<double>("Enter purchase amount: $");
                m->purchase(amt);
                cout << "Points: " << m->getPoints() << endl;
            }
            else if (choice == 2) {
                double amt = getVal<double>("Enter return amount: $");
                m->returned(amt);
                cout << "Points: " << m->getPoints() << endl;
            }
            else if (choice == 3) {
                double r = m->redeem();
                cout << "You redeemed $" << r << endl;
                cout << "Points: " << m->getPoints() << endl;
            }
        }
    }

    return 0;
}
