
#include <iostream>
#include <string>
using namespace std;

class Order {
private:
    int id;
    string customer;
    string product;
    bool occupied;

public:
    Order() {
        id = 0;
        customer = "";
        product = "";
        occupied = false;
    }

    void setData(int i, string c, string p) {
        id = i;
        customer = c;
        product = p;
        occupied = true;
    }

    void display() {
        cout << id << "\t" << customer << "\t" << product << endl;
    }

    bool isOccupied() {
        return occupied;
    }
};

class HashTable {
private:
    Order table[10];
    int size;

public:
    HashTable() {
        size = 10;
    }

    void insert(int id, string customer, string product) {
        int index = id % size;

        while (table[index].isOccupied()) {
            index = (index + 1) % size;
        }

        table[index].setData(id, customer, product);
    }

    void display() {
        cout << "Index\tOrder ID\tCustomer\tProduct" << endl;

        for (int i = 0; i < size; i++) {
            cout << i << "\t";

            if (table[i].isOccupied()) {
                table[i].display();
            } else {
                cout << "Empty" << endl;
            }
        }
    }
};

int main() {
    HashTable h;

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}

