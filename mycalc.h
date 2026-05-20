#ifndef MYCALC_H
#define MYCALC_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    uint32_t timestamp_ms;
    float    lat_rad;
    float    lon_rad;
    float    alt_m;
} record_t;

typedef struct Node {
    record_t data;
    struct Node* next;
} Node;

typedef struct TreeNode {
    float data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

// Функции для односвязных списков
Node* list_createNode(record_t data);
void list_append(struct Node** head, record_t data);

// Функции для бинарных деревьев
TreeNode* tree_createNode(float data);
TreeNode* tree_append(struct TreeNode* cursor, float data);

#endif // MYCALC_H
