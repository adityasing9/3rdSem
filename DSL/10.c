#include <stdio.h>
#include <stdlib.h>

/* Employee record */
typedef struct {
    int key;          // 4-digit key
    char name[50];    // Employee name
} Employee;

/* Hash table */
Employee *hashTable[100];
int tableSize;

/* Hash function H(K) = K mod m */
int fnCompHash(int k) {
    return k % tableSize;
}

/* Insert using Linear Probing */
void fnInsRecord(Employee *emp) {
    int index = fnCompHash(emp->key);
    int start = index;

    while (hashTable[index] != NULL) {
        printf("Collision at index %d for key %d. Probing...\n", index, emp->key);
        index = (index + 1) % tableSize;
        if (index == start) {
            printf("Hash Table Full! Cannot insert key %d\n", emp->key);
            return;
        }
    }
    hashTable[index] = emp;
}

/* Search record */
Employee* fnSrchRecord(int searchKey) {
    int index = fnCompHash(searchKey);
    int start = index;

    while (hashTable[index] != NULL) {
        if (hashTable[index]->key == searchKey)
            return hashTable[index];
        index = (index + 1) % tableSize;
        if (index == start)
            break;
    }
    return NULL;
}

/* Display hash table */
void displayHashTable() {
    printf("\n--- Hash Table Contents ---\n");
    for (int i = 0; i < tableSize; i++) {
        printf("Index %d: ", i);
        if (hashTable[i] != NULL)
            printf("Key: %d, Name: %s\n",
                   hashTable[i]->key, hashTable[i]->name);
        else
            printf("Empty\n");
    }
}

int main() {
    int n, searchKey;

    printf("Enter the number of employee records (N): ");
    scanf("%d", &n);

    printf("Enter the size of the hash table (m): ");
    scanf("%d", &tableSize);

    for (int i = 0; i < tableSize; i++)
        hashTable[i] = NULL;

    printf("\nEnter employee details (4-digit Key Name):\n");
    for (int i = 0; i < n; i++) {
        Employee *emp = (Employee *)malloc(sizeof(Employee));
        printf("Record %d: ", i + 1);
        scanf("%d %s", &emp->key, emp->name);
        fnInsRecord(emp);
    }

    displayHashTable();

    printf("\nEnter a 4-digit key to search: ");
    scanf("%d", &searchKey);

    Employee *res = fnSrchRecord(searchKey);
    if (res != NULL)
        printf("Record Found: Key=%d Name=%s\n", res->key, res->name);
    else
        printf("Record Not Found\n");

    return 0;
}













/*





Enter the number of employee records (N): 4
Enter the size of the hash table (m): 10

Enter employee details (4-digit Key Name):
Record 1: 1234 John
Record 2: 2345 Alice
Record 3: 3456 Bob
Record 4: 1244 Mary
Collision at index 4 for key 1244. Probing...

--- Hash Table Contents ---
Index 0: Empty
Index 1: Empty
Index 2: Empty
Index 3: Empty
Index 4: Key: 1234, Name: John
Index 5: Key: 2345, Name: Alice
Index 6: Key: 3456, Name: Bob
Index 7: Key: 1244, Name: Mary
Index 8: Empty
Index 9: Empty

Enter a 4-digit key to search: 2345
Record Found: Key=2345 Name=Alice
*/