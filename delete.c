#include "rbtree.h"

void replace(RBTree *tree, Node *u, Node *v){

    if(u->parent == tree->NIL){
        tree->root = v;
    }

    //check whether u is left child of its parent
    else if(u == u->parent->left){
        u->parent->left = v;
    }

    else{
        u->parent->right = v;
    }

    v->parent = u->parent;
}

// Delete a node by value
void delete_node(RBTree *tree, int data){
    if(tree == NULL || tree->root == tree->NIL){
        return;
    }
    Node *z = tree->root;

    while (z != tree->NIL && z->data != data){

        if(data < z->data){
            z = z->left;
        }

        else{
            z = z->right;
        }

    }

    if(z == tree->NIL){
        printf("Node not found\n");
        return;
    }

    Node *y = z;
    Color y_original_color = y->color;
    Node *x;

    //in case of Node has single right child
    if(z->left == tree->NIL){
        x = z->right;
        replace(tree,z,z->right);
    }
    //in case of Node has single left child
    else if(z->right == tree->NIL){
        x = z->left;
        replace(tree,z,z->left);
    } 

    // In case of Node has two children
    else{
        y = find_minimum(tree, z->right);

        y_original_color = y->color;

        x = y->right;

        // Check if successor is the direct right child of z
        if (y->parent == z){
            x->parent = y;
        }

        else{
            // Remove successor from its original position
            replace(tree, y, y->right);

            // Connect successor to z's right subtree
            y->right = z->right;
            y->right->parent = y;
        }

        // Replace z with successor
        replace(tree, z, y);

        // Connect successor to z's left subtree
        y->left = z->left;
        y->left->parent = y;

        // Copy z's color to successor
        y->color = z->color;
    }

    //free the node we wanted to delete
    free(z);
    if(y_original_color == BLACK){
        delete_fixup(tree,x);
    }
}



void delete_fixup(RBTree *tree, Node *x)
{
    while (x != tree->root && x->color == BLACK)
    {
        if (x == x->parent->left)
        {
            Node *sibling = x->parent->right;

            // Case 1: Sibling is RED
            if (sibling->color == RED)
            {
                sibling->color = BLACK;
                x->parent->color = RED;
                left_rotate(tree, x->parent);
                sibling = x->parent->right;
            }

            // Case 2: Both sibling children are BLACK
            if (sibling->left->color == BLACK &&
                sibling->right->color == BLACK)
            {
                sibling->color = RED;
                x = x->parent;
            }
            else
            {
                // Case 3: sibling's child is BLACK
                if (sibling->right->color == BLACK)
                {
                    sibling->left->color = BLACK;
                    sibling->color = RED;
                    right_rotate(tree, sibling);
                    sibling = x->parent->right;
                }

                // Case 4: Siblings child is RED
                sibling->color = x->parent->color;
                x->parent->color = BLACK;
                sibling->right->color = BLACK;
                left_rotate(tree, x->parent);
                x = tree->root;
            }
        }
        else{

            Node *sibling = x->parent->left;

            // Case 1
            if (sibling->color == RED){

                sibling->color = BLACK;
                x->parent->color = RED;
                right_rotate(tree, x->parent);
                sibling = x->parent->left;
            }

            // Case 2
            if (sibling->right->color == BLACK && sibling->left->color == BLACK){

                sibling->color = RED;
                x = x->parent;
            }
            else
            {
                // Case 3
                if (sibling->left->color == BLACK){
                    sibling->right->color = BLACK;
                    sibling->color = RED;
                    left_rotate(tree, sibling);
                    sibling = x->parent->left;
                }
                // Case 4
                sibling->color = x->parent->color;
                x->parent->color = BLACK;
                sibling->left->color = BLACK;
                right_rotate(tree, x->parent);
                x = tree->root;
            }
        }
    }
    x->color = BLACK;
}

// Delete Minimum
void delete_minimum(RBTree *tree)
{
    if (tree == NULL || tree->root == tree->NIL)
    {
        return;
    }
    Node *min = find_minimum(tree, tree->root);
    delete_node(tree, min->data);
}


// Delete Maximum
void delete_maximum(RBTree *tree)
{
    if (tree == NULL || tree->root == tree->NIL)
    {
        return;
    }
    Node *max = find_maximum(tree, tree->root);
    delete_node(tree, max->data);
}
