#include <iostream>
#include <list>
using namespace std;

const int TABLE_SIZE = 10;

// Hash Function: turns a key into an array index (0 to 9)
int hashFunction(int key) {
    return key % TABLE_SIZE;
}

int main() {
    // Create an array of linked lists 
    list<int> hashTable[TABLE_SIZE];

    //Insert keys 
    int keys[] = {23, 45, 12, 33, 89, 43};
    for (int key : keys) {
        int index = hashFunction(key);
        hashTable[index].push_back(key); // Append to the chain at this index
        cout << "Inserted " << key << " at index " << index << endl;
    }

    // Display the hash table and its chains
    cout << "\n--- Hash Table State ---" << endl;
    for (int i = 0; i < TABLE_SIZE; i++) {
        cout << "Index " << i << ": ";
        for (int val : hashTable[i]) {
            cout << val << " -> ";
        }
        cout << "NULL" << endl;
    }

    //Search for a key inside its bucket
    int searchKey = 33;
    int searchIndex = hashFunction(searchKey);
    bool found = false;

    for (int val : hashTable[searchIndex]) {
        if (val == searchKey) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "\nFound " << searchKey << " in the chain at index " << searchIndex << "!" << endl;
    } else {
        cout << "\n" << searchKey << " not found." << endl;
    }

    return 0;
}
