#include <iostream>
#include <qcoreapplication.h>
using namespace std;
#include "chef.h"
#include "italianchef.h"

int main(int argc, char *argv[])
{

    Chef chef("Gordon Ramsay");

    ItalianChef italianChef("Anthony Bourdain");

    chef.makeSalad();
    chef.makeSoup();

    italianChef.makeSalad();
    italianChef.makeSoup();
    italianChef.makePasta();

    cout << "name of the Italian Chef is "
         << italianChef.getName().toStdString() << endl;

    return 0;
}
