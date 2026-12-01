
#include <iostream>
#include <string>
using namespace std;

class Patient {
private:
    int id;
    string name;
    string disease;
    bool occupied;

public:
    Patient() {
        id = 0;
        name = "";
        disease = "";
        occupied = false;
    }

    void setData(int i, string n, string d) {
        id = i;
        name = n;
        disease = d;
        occupied = true;
    }

    void display() {
        cout << id << "\t" << name << "\t" << disease << endl;
    }

    bool isOccupied() {
        return occupied;
    }
};

class HashTable {
private:
    Patient table[10];
    int size;

public:
    HashTable() {
        size = 10;
    }

    void insert(int id, string name, string disease) {
        int index = id % size;

        while (table[index].isOccupied()) {
            index = (index + 1) % size;
        }

        table[index].setData(id, name, disease);
    }

    void display() {
        cout << "Index\tPatient ID\tName\tDisease" << endl;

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

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}

