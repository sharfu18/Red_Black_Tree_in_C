#include "rbtree.h"

int main(){
    RBTree tree;

    initialize_tree(&tree);

    int choice, data;

    while (1){
        printf("\n----- RED BLACK TREE -----\n");

        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Find Minimum\n");
        printf("5. Delete Minimum\n");
        printf("6. Find Maximum\n");
        printf("7. Delete Maximum\n");
        printf("8. Display Inorder\n");
        printf("9. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insert_node(&tree, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                delete_node(&tree, data);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);

                if (search_node(&tree, data) != tree.NIL)
                    printf("Element Found\n");
                else
                    printf("Element Not Found\n");
                break;

            case 4:
            {
                Node *min = find_minimum(&tree, tree.root);

                if (min != tree.NIL)
                    printf("Minimum: %d\n", min->data);
                else
                    printf("Tree is empty\n");

                break;
            }

            case 5:
                delete_minimum(&tree);
                break;

            case 6:{
                Node *max = find_maximum(&tree, tree.root);

                if (max != tree.NIL)
                    printf("Maximum: %d\n", max->data);
                else
                    printf("Tree is empty\n");

                break;
            }

            case 7:
                delete_maximum(&tree);
                break;

            case 8:
                display_tree(&tree);
                break;

            case 9:
                free_tree(&tree);
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
