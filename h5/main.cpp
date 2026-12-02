
#include <iostream>
#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"

using namespace std;

int main()
{

    int a = 5;

    cout << "a:n arvo on: " << a
         << " ja osoite on: " << &a << endl;

    int* pointerA = &a;

    cout << "Pointterin osoittama osoite on: "
         << pointerA << endl;

    cout << "Pointterin osoittaman muistipaikan arvo on: "
         << *pointerA << endl;

    int& refA = a;

    cout << "\nrefA osoittaa osoitteeseen: "
         << &refA << endl;

    cout << "refA:n osoittaman muistipaikan arvo on: "
         << refA << endl;

    int b = 6;

    pointerA = &b;

    cout << "\nPointerA:n uusi arvo: "
         << *pointerA << endl;

    refA = b;

    cout << "refA:n arvo: " << refA << endl;
    cout << "a:n arvo: " << a << endl;
    cout << "b:n arvo: " << b << endl;


    // OLIO ARGUMENTTINA

    cout << "\n--- ClassA1: Kopio ---" << endl;

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;


    // REFERENSSI ARGUMENTTINA

    cout << "\n--- ClassA2: Referenssi ---" << endl;

    ClassB& refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion A2 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;

    cout << endl;

    return 0;
}
