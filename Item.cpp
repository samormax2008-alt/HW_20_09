#include "Item.h"
#include <iostream>

using namespace std;

Item::Item() : name("Unknown"), type(None)
{
}

Item::Item(const char* name, ItemClass type)
    : name(name), type(type)
{
}

void Item::print() const
{
    cout << "Name: " << name.getString() << endl;

    cout << "Type: ";

    switch (type)
    {
    case Weapon:
        cout << "Weapon";
        break;

    case Potion:
        cout << "Potion";
        break;

    case Food:
        cout << "Food";
        break;

    case None:
        cout << "None";
        break;
    }

    cout << endl;
}
