#include "mycalc.h"
#include <stdlib.h>
#include <stdio.h>


Node* list_createNode(record_t data) {
    Node* NewNode = (Node*)malloc(sizeof(Node));
    if (!NewNode) {
        exit(1);
    }
    NewNode->data = data;
    NewNode->next = NULL;
    return NewNode;
}

void list_append(struct Node** head, record_t data) {
    Node* NewNode = list_createNode(data);
    if (*head == NULL) {
        *head = NewNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = NewNode;
}

TreeNode* tree_createNode(float data) {
    TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

TreeNode* tree_append(struct TreeNode* cursor, float data) {
    if (cursor == NULL) {
        return tree_createNode(data);
    }
    if (data < cursor->data) {
        cursor->left = tree_append(cursor->left, data);
    }
    else if (data > cursor->data) {
        cursor->right = tree_append(cursor->right, data);
    }
    return cursor;
}







