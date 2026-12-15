#include "rbtree.h"

// Initialize Red Black Tree
void initialize_tree(RBTree *tree){
    tree->NIL = malloc(sizeof(Node));

    if (tree->NIL == NULL)
        return;

    tree->NIL->color = BLACK;
    tree->NIL->left = tree->NIL;
    tree->NIL->right = tree->NIL;
    tree->NIL->parent = tree->NIL;

    tree->root = tree->NIL;
}


// Left Rotation
void left_rotate(RBTree *tree, Node *x){
    Node *y = x->right;
    x->right = y->left;
    if(y->left != tree->NIL){
        y->left->parent = x;
    }
    //connect y to x's parent
    y->parent = x->parent;
    if(x->parent == tree->NIL){
        tree->root = y;
    }
    else if(x == x->parent->left){
        x->parent->left = y;
    }
    else{
        x->parent->right = y;
    }
    y->left = x;
    x->parent = y;
}


// Right Rotation
void right_rotate(RBTree *tree, Node *x){
    Node *y = x->left;
    x->left = y->right;
    if(y->right != tree->NIL){
        y->right->parent = x;
    }
    y->parent = x->parent;
    if (x->parent == tree->NIL){
        tree->root = y;
    }
    else if (x == x->parent->left){
        x->parent->left = y;
    }
    else{
        x->parent->right = y;
    }
    y->right = x;
    x->parent = y;
}


// Inorder Traversal
void inorder_traversal(RBTree *tree, Node *node)
{
    if (node == tree->NIL)
        return;

    inorder_traversal(tree, node->left);

    printf("%d ", node->data);

    inorder_traversal(tree, node->right);
}


// Display Tree
void display_tree(RBTree *tree)
{
    printf("Inorder: ");
    inorder_traversal(tree, tree->root);
    printf("\n");
}

// Free all nodes in the tree
void free_tree_nodes(RBTree *tree, Node *node){
    if (node == tree->NIL){
        return;
    }
    free_tree_nodes(tree, node->left);
    free_tree_nodes(tree, node->right);
    free(node);
}

// Free the complete Red-Black Tree
void free_tree(RBTree *tree){
    if (tree == NULL){
        return;
    }
    free_tree_nodes(tree, tree->root);
    free(tree->NIL);
    tree->root = NULL;
    tree->NIL = NULL;
}
