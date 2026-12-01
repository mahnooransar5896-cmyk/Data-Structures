
#include <iostream>
#include <string>
using namespace std;

class Registration {
private:
    int id;
    string student;
    string course;
    bool occupied;

public:
    Registration() {
        id = 0;
        student = "";
        course = "";
        occupied = false;
    }

    void setData(int i, string s, string c) {
        id = i;
        student = s;
        course = c;
        occupied = true;
    }

    void display() {
        cout << id << "\t" << student << "\t" << course << endl;
    }

    bool isOccupied() {
        return occupied;
    }
};

class HashTable {
private:
    Registration table[10];
    int size;

public:
    HashTable() {
        size = 10;
    }

    void insert(int id, string student, string course) {
        int index = id % size;

        while (table[index].isOccupied()) {
            index = (index + 1) % size;
        }

        table[index].setData(id, student, course);
    }

    void display() {
        cout << "Index\tReg ID\tStudent\tCourse" << endl;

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

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}

