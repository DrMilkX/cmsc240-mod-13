#include <iostream>
#include <string>
#include <vector>

#include "Duck.h"

using namespace std;

bool confirmEstateInheritance(Estate original, Estate received);
void authenticateInheritances(Scrooge& scrooge, vector<Duck*>& ducks);

int main(){
    // create all the ducks
    Scrooge scrooge{true};
    Launchpad launchpad;
    Donald donald;
    Huey huey;
    Dewey dewey;
    Louie louie;

    // store inheritance pointers in a vector
    Estate scroogeEstate = scrooge.getEstate();

    // ----- YOUR CODE HERE ----- ///

    // distribute possessions to ducks


    



    //==== ==== ==== ==== DO NOT MODIFY BELOW THIS LINE ==== ==== ==== ====  //


    vector<Duck*> ducks = {&scrooge, &launchpad, &donald, &huey, &dewey, &louie};
    for (const auto& duck : ducks) {
        duck->rolecall();
        duck->showPossessions();
        duck->adventure();
        cout << endl;
    }

    authenticateInheritances(scrooge, ducks);

    // free dynamically allocated memory
    for (const auto& item : scroogeEstate.getItems()) {
        delete item;
    }

    return 0;
}