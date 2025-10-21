#ifndef DUCK_H
#define DUCK_H

#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // for std::find

using namespace std;

// ---- DO NOT MODIFY THE FOLLOWING CODE ---- //

// ITEM CLASS: ESTATE
class Estate {
public:
    Estate(const vector<string*>& items) : items(items) {}
    vector<string*> getItems() const { return items; }

    // returns pointer to item if found, nullptr otherwise
    string * getItemAddr(string name) const {
        for (const auto& item : items) {
            if (*item == name) {
                return item;
            }
        }
        return nullptr;
    }

    // adds item to possessions list
    void addItem(string* item) {
        items.push_back(item);
    }

    // removes item from possessions list
    void removeItem(string* item) {
        items.erase(find(items.begin(), items.end(), item));
    }


private:
    vector<string*> items;
};

// ABSTRACT BASE CLASS: DUCK
class Duck{
public:
    Duck(string name) : name(name), possessions{{}}, privatePossessions{{}} {}
    void rolecall() const {
        cout << "== " << name << " ==" << endl;
    }
    
    void showPossessions() const {
        cout << name << " has:" << endl;
        for (const auto& item : possessions.getItems()) {
            cout << " - " << *item << endl;
        }
        for (const auto& item : privatePossessions.getItems()) {
            cout << " - (" << *item << ")" << endl;
        }
    }

    Estate getEstate() {
        return possessions;
    }

    Estate getPrivatePossessions() {
        return privatePossessions;
    }

    string getName() {
        return name;
    }

    virtual void receiveInheritance(vector<string *> inheritedItems) {
        for (const auto& item : inheritedItems) {
            possessions.addItem(item);
        }
    }

    virtual void adventure()=0; // pure virtual

protected:
    string name;
    Estate possessions;
    Estate privatePossessions;

    void moveToPrivatePossessions(string* item) {
        privatePossessions.addItem(item);
        possessions.removeItem(item);
    }

    void receivePossession(string* item) {
        possessions.addItem(item);
    }

    void givePossession(Duck* recipient, string* item) {
        recipient->receivePossession(item);
    }

    // Helper so derived classes can add directly to the base's private list
    void addPrivatePossession(string* item) {
        privatePossessions.addItem(item);
    }

    void privatizeAllPossessions() {
        for (const auto& item : possessions.getItems()) {
            privatePossessions.addItem(item);
        }
        possessions = Estate({});
    }

};

// SCROOGE CLASS
class Scrooge : public Duck {
public:
    Scrooge(bool isScrooge) : Duck("Scrooge"), isScrooge(isScrooge) {
        if (isScrooge) {
            createEstate();
            addPrivatePossession(new string("Money Pool"));
        }
    }
    Estate getEstate() {
        return possessions;
    }
    
protected:
    bool isScrooge = true;
    virtual void adventure() {
        cout << name << " is going on an adventure!" << endl;
    }

private:
    void createEstate() {
        possessions = Estate({
            new string("Cane"),
            new string("Top Hat"),
            new string("Car"),
            new string("Airplane"),
            new string("Treasure Chest"),
            new string("Deus Ex Calibur"),
            new string("McDuck Enterprises"),
            new string("McDuck Mansion")
        });    
    }
};

// ------ WRITE YOUR NEW CODE BELOW ------- //



#endif // DUCK_H