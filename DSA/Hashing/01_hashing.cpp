#include <iostream>
using namespace std;

const int TABLE_SIZE = 10;
//the hash function returing the index
int hashFunction(int key) {
    return key % TABLE_SIZE;
}

int main() {
    //Initialize the hash table with -1 it means the table is
    int hashTable[TABLE_SIZE];
    for (int i = 0; i < TABLE_SIZE; i++) {
        hashTable[i] = -1;
    }

    // Insert keys into the table
    int keys[] = {23, 45, 12, 89};
    for (int key : keys) {
        int index = hashFunction(key);
        hashTable[index] = key;
        cout << "Inserted " << key << " at index " << index << endl;
    }

    cout << "\n--- Hash Table State ---" << endl;
    for (int i = 0; i < TABLE_SIZE; i++) {
        //printing the value at the indexes if its -1 its empty else not
        cout << "Index " << i << ": " << hashTable[i] << endl;
    }

    //Search for a key in O(1) time
    int searchKey = 45;
    int searchIndex = hashFunction(searchKey);
    
    if (hashTable[searchIndex] == searchKey) {
        cout << "\nFound " << searchKey << " at index " << searchIndex << "!" << endl;
    } else {
        cout << "\n" << searchKey << " not found." << endl;
    }

    return 0;
}
