
#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool occupied;

public:
    Book() {
        id = 0;
        title = "";
        author = "";
        occupied = false;
    }

    void setData(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        occupied = true;
    }

    void display() {
        cout << id << "\t" << title << "\t" << author << endl;
    }

    bool isOccupied() {
        return occupied;
    }
};

class HashTable {
private:
    Book table[10];
    int size;

public:
    HashTable() {
        size = 10;
    }

    void insert(int id, string title, string author) {
        int index = id % size;

        while (table[index].isOccupied()) {
            index = (index + 1) % size;
        }

        table[index].setData(id, title, author);
    }

    void display() {
        cout << "Index\tBook ID\tTitle\tAuthor" << endl;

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

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}

