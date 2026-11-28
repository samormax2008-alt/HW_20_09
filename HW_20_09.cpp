#include <iostream>
#include "Item.h"

using namespace std;

class Inventory
{
private:
    int size;
    Item* items;

public:
    Inventory(int size)
    {
        if (size > 0)
        {
            this->size = size;
            items = new Item[size];
        }
        else
        {
            this->size = 0;
            items = nullptr;
        }
    }

    ~Inventory()
    {
        delete[] items;
    }

    Inventory(const Inventory& other)
    {
        size = other.size;

        if (size > 0)
        {
            items = new Item[size];

            for (int i = 0; i < size; i++)
            {
                items[i] = other.items[i];
            }
        }
        else
        {
            items = nullptr;
        }
    }

    void setItem(int index, const Item& item)
    {
        if (index >= 0 && index < size)
        {
            items[index] = item;
        }
        else
        {
            cout << "Invalid inventory index!" << endl;
        }
    }

    void print() const
    {
        cout << "\nInventory:" << endl;

        for (int i = 0; i < size; i++)
        {
            cout << "\nSlot " << i + 1 << ":" << endl;
            items[i].print();
        }
    }
};

int main()
{
    Item sword("Iron Sword", Weapon);
    Item potion("Health Potion", Potion);
    Item apple("Apple", Food);

    Inventory inventory1(3);

    inventory1.setItem(0, sword);
    inventory1.setItem(1, potion);
    inventory1.setItem(2, apple);

    cout << "First inventory:";
    inventory1.print();

    Inventory inventory2(inventory1);

    cout << "\nCopied inventory:";
    inventory2.print();

    Item newItem("Golden Sword", Weapon);
    inventory1.setItem(0, newItem);

    cout << "\nFirst inventory after changes:";
    inventory1.print();

    cout << "\nSecond inventory after changes:";
    inventory2.print();

    return 0;
}
