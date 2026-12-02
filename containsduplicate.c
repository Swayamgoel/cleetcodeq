#include <stdbool.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

bool containsDuplicate(int* nums, int numsSize) {
    int size = numsSize * 2 + 1;
    Node** table = (Node**)calloc(size, sizeof(Node*));

    for (int i = 0; i < numsSize; i++) {
        unsigned int key = (unsigned int)nums[i];
        int index = key % size;

        Node* current = table[index];

        while (current != NULL) {
            if (current->value == nums[i]) {
                return true;
            }
            current = current->next;
        }

        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->value = nums[i];
        newNode->next = table[index];
        table[index] = newNode;
    }

    return false;
}