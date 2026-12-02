#include <iostream>
#include <string>
using namespace std;

class HashTable {
private:
    static const int SIZE = 10;
    int keys[SIZE];
    string names[SIZE];

public:
    HashTable() {
        for (int i = 0; i < SIZE; i++) {
            keys[i] = -1;
            names[i] = "";
        }
    }

    int hashFunction(int key) {
        return key % SIZE;
    }

    void insert(int key, string name) {
        int index = hashFunction(key);

        for (int i = 0; i < SIZE; i++) {
            int newIndex = (index + i) % SIZE;

            if (keys[newIndex] == -1) {
                keys[newIndex] = key;
                names[newIndex] = name;
                cout << name << " inserted at Index " << newIndex << endl;
                return;
            }
        }

        cout << "Hash Table is Full!" << endl;
    }

    void search(int key) {
        int index = hashFunction(key);

        for (int i = 0; i < SIZE; i++) {
            int newIndex = (index + i) % SIZE;

            if (keys[newIndex] == key) {
                cout << "Found " << names[newIndex] << " at Index " << newIndex << endl;
                return;
            }

            if (keys[newIndex] == -1) {
                break;
            }
        }

        cout << "Key " << key << " not found!" << endl;
    }

    void display() {
        cout << "\nIndex\tKey\tName" << endl;
        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";
            if (keys[i] == -1) {
                cout << "Empty" << endl;
            } else {
                cout << keys[i] << "\t" << names[i] << endl;
            }
        }
    }
};

int main() {
    HashTable table;

    table.insert(101, "Ali");
    table.insert(111, "Sara");
    table.insert(105, "Ahmed");
    table.insert(115, "Ayesha");

    table.display();

    cout << endl;
    table.search(111);
    table.search(115);
    table.search(120);

    return 0;
}
