#include "rbtree.h"

// Search for a node
Node *search_node(RBTree *tree, int data){
    Node *current = tree->root;
    while (current != tree->NIL){
        if (data == current->data){
            return current;
        }
        else if (data < current->data){
            current = current->left;
        }
        else{
            current = current->right;
        }
    }
    return tree->NIL;
}


// Find Minimum
Node *find_minimum(RBTree *tree, Node *node){
    if(tree == NULL || node == NULL || node == tree->NIL){
        return tree->NIL;
    }
    while(node->left != tree->NIL){
        node = node->left;
    }
    return node;
}


// Find Maximum
Node *find_maximum(RBTree *tree, Node *node){
    if(tree == NULL || node == NULL || node == tree->NIL){
        return tree->NIL;
    }
    while (node->right != tree->NIL){
        node = node->right;
    }
    return node; 
}
