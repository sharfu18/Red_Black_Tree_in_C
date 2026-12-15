#include "rbtree.h"
// Insert a new node
void insert_node(RBTree *tree, int data){
    if(tree == NULL || tree->NIL == NULL){
        return;
    }
    Node *newNode = malloc(sizeof(Node));
    if(newNode == NULL){
        printf("ERROR : Memory Allocation failed\n");
        return;
    }
    newNode->data = data;
    newNode->color = RED;
    newNode->left = tree->NIL;
    newNode->right = tree->NIL;
    newNode->parent = tree->NIL;

    Node *parent = tree->NIL;
    Node *current = tree->root;

    while(current != tree->NIL){
        parent = current;
        if(data == current->data){
            free(newNode);
            return;
        }
        if(data < current->data){
            current = current->left;
        }
        else{
            current = current->right;
        }
    }
    newNode->parent = parent;
    if(parent == tree->NIL){
        tree->root = newNode;
    }
    else if(data < parent->data){
        parent->left = newNode;
    }
    else{
        parent->right = newNode;
    }
    insert_fixup(tree,newNode);
}


// Restore Red Black Tree properties
void insert_fixup(RBTree *tree, Node *z){
    while(z->parent->color == RED){
        Node *parent = z->parent;
        Node *grandparent = parent->parent;

        //Grandparent left child
        if(parent == grandparent->left){
            Node *uncle = grandparent->right;

            //Case 1 : Uncle is red
            if(uncle->color == RED){
                parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;
                z = grandparent;
            }
            //Uncle is Black
            else{
                //Triangle case
                if(z == parent->right){
                    z = parent;
                    left_rotate(tree,z);
                    parent = z->parent;
                    grandparent = parent->parent;    
                }
                //Recolour
                parent->color = BLACK;
                grandparent->color = RED;

                //rotate the grandparent
                right_rotate(tree,grandparent);

            }

        }
        //parent is right child of grandparent
        else{
            Node *uncle = grandparent->left;
            if(uncle->color == RED){
                parent->color = BLACK;
                uncle->color = BLACK;
                grandparent->color = RED;
                z = grandparent;
            }
            //uncle is black
            else{
                if(z == parent->left){
                    z = parent;
                    right_rotate(tree,z);
                    parent = z->parent;
                    grandparent = parent->parent;
                }
                //recolour
                parent->color = BLACK;
                grandparent->color = RED;
                //Rotate at grandparent
                left_rotate(tree,grandparent);
            }
        }
    }
    //Root is always black
    tree->root->color = BLACK;
}
