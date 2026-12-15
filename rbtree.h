#ifndef RBTREE_H
#define RBTREE_H

#include <stdio.h>
#include <stdlib.h>

// Node colors
typedef enum
{
    RED,
    BLACK
} Color;

// Red Black Tree Node
typedef struct Node
{
    int data;
    Color color;

    struct Node *left;
    struct Node *right;
    struct Node *parent;

} Node;

// Tree structure
typedef struct
{
    Node *root;
    Node *NIL;
} RBTree;




// Initialization
void initialize_tree(RBTree *tree);

// Insertion
void insert_node(RBTree *tree, int data);
void insert_fixup(RBTree *tree, Node *node);

// Deletion
void delete_node(RBTree *tree, int data);
void delete_fixup(RBTree *tree, Node *node);

// Search
Node *search_node(RBTree *tree, int data);

// Minimum
Node *find_minimum(RBTree *tree, Node *node);
void delete_minimum(RBTree *tree);

// Maximum
Node *find_maximum(RBTree *tree, Node *node);
void delete_maximum(RBTree *tree);

// Rotations
void left_rotate(RBTree *tree, Node *node);
void right_rotate(RBTree *tree, Node *node);

// Utility
void inorder_traversal(RBTree *tree, Node *node);
void display_tree(RBTree *tree);
void free_tree(RBTree *tree);

#endif
