// DO NOT MODIFY THIS FILE
// This file is used to authenticate that the correct possessions were inherited

#include <iostream>
#include <vector>
#include <string>
#include <map>

#include "Duck.h"

#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define RESET   "\033[0m"

using namespace std;

// check if the received estate possession matches the original estate possession
bool confirmEstateInheritance(Estate original, Estate received) {
    for (const auto& item : received.getItems()) {
        string* itemAddr = received.getItemAddr(*item);
        string* originalAddr = original.getItemAddr(*item);
        if (originalAddr != nullptr && originalAddr != itemAddr) {
            return false;
        }
    }
    return true;
}

// authenticate all duck inheritances to ensure they match Scrooge's estate
void authenticateInheritances(Scrooge& scrooge, vector<Duck*>& ducks) {
    bool allConfirmed = true;

    map<string, bool> confirmations;

    for (const auto& duck : ducks) {
        if (duck->getName() == "Scrooge") {
            continue; // skip Scrooge
        }
        else if (duck->getName() == "Donald") {
            bool isConfirmed = confirmEstateInheritance(scrooge.getEstate(), duck->getEstate());
            allConfirmed &= isConfirmed;
            confirmations[duck->getName()] = isConfirmed;
        }
        else{
            bool isConfirmed = confirmEstateInheritance(scrooge.getEstate(), duck->getPrivatePossessions());
            allConfirmed &= isConfirmed;
            confirmations[duck->getName()] = isConfirmed;
        }
    }

    if (allConfirmed) {
        cout << GREEN << "All inheritances confirmed and authenticated!" << RESET << endl;
    } else {
        cout << "Inheritance confirmation failed!" << endl;
        for (const auto& entry : confirmations) {
            if (!entry.second) {
                cout << RED << entry.first << "'s inheritance is INVALID!" << RESET << endl;
            }
        }
    }
}
