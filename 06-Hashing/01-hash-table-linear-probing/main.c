#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

int hashFunction(int key) {
    return key % SIZE;
}

void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key) {
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1 && hashTable[index] != -2) {
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash Table is Full!\n");
            return;
        }
    }
    hashTable[index] = key;
    printf("%d inserted at index %d\n", key, index);
}

void search(int key) {
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1) {
        if (hashTable[index] == key) {
            printf("%d found at index %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("%d not found\n", key);
}

void deleteKey(int key) {
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1) {
        if (hashTable[index] == key) {
            hashTable[index] = -2; // Deleted mark
            printf("%d deleted from index %d\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("%d not found to delete\n", key);
}

void display() {
    printf("\nHash Table:\n");
    printf("Index\tValue\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("%d\tEmpty\n", i);
        else if (hashTable[i] == -2)
            printf("%d\tDeleted\n", i);
        else
            printf("%d\t%d\n", i, hashTable[i]);
    }
}

int main() {
    int choice, key;
    init();

    while (1) {
        printf("\n--- Hash Table - Linear Probing ---\n");
        printf("1. Insert\n2. Search\n3. Delete\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter key to insert: ");
                scanf("%d", &key);
                insert(key);
                break;
            case 2:
                printf("Enter key to search: ");
                scanf("%d", &key);
                search(key);
                break;
            case 3:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                deleteKey(key);
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}