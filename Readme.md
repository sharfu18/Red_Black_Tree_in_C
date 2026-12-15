# Red-Black Tree in C

## Project Introduction

A **Red-Black Tree** is a type of self-balancing **Binary Search Tree (BST)** implemented using the C programming language. Each node contains an additional color property, which can be either red or black. These colors help maintain the balance of the tree during insertion and deletion operations.

Whenever a node is inserted or deleted, the tree performs appropriate rotations and recoloring operations to restore the Red-Black Tree properties. This ensures that the tree remains approximately balanced and provides efficient searching, insertion, and deletion operations.

This project implements a Red-Black Tree with essential operations such as insertion, deletion, searching, finding minimum and maximum elements, and deleting minimum and maximum elements.

## Key Requirements & Properties

A Red-Black Tree must satisfy the following properties:

- Every node is either **RED or BLACK**.
- The **root node must always be BLACK**.
- All leaf nodes (NIL nodes) must be BLACK.
- If a node is RED, both its children must be BLACK.
- Every path from a node to its descendant NIL nodes must contain the same number of BLACK nodes. This is known as the **Black Height**.

These properties ensure that the tree remains balanced after modifications.

## Features

- **Insertion:** Inserts a new node while maintaining Binary Search Tree properties.
- **Deletion:** Deletes a specified node and restores Red-Black Tree properties using recoloring and rotations.
- **Searching:** Searches for a given value in the tree.
- **Find Minimum:** Finds the node containing the smallest value in the tree.
- **Delete Minimum:** Finds and deletes the node containing the smallest value.
- **Find Maximum:** Finds the node containing the largest value in the tree.
- **Delete Maximum:** Finds and deletes the node containing the largest value.
- **Left and Right Rotations:** Performs rotations to maintain tree balance.
- **Insertion Fix-up:** Restores Red-Black Tree properties after inserting a new node.
- **Deletion Fix-up:** Restores Red-Black Tree properties after deleting a node.
- **NIL Sentinel Node:** Uses a common BLACK NIL node to represent leaf nodes instead of NULL pointers.

## Data Structures Used

### 1. Binary Search Tree

The Red-Black Tree follows the Binary Search Tree structure.

- The left child contains values smaller than the parent node.
- The right child contains values greater than the parent node.
- Each node maintains pointers to its left child, right child, and parent.

### 2. Red-Black Tree Node

Each node contains:

- An integer data value.
- A color (RED or BLACK).
- A pointer to the left child.
- A pointer to the right child.
- A pointer to the parent node.

### 3. NIL Sentinel Node

A special NIL node is used to represent all leaf nodes.

- The NIL node is always BLACK.
- It replaces NULL pointers for missing children.
- It simplifies insertion and deletion operations.
- It helps maintain consistent parent-child relationships during tree modifications.

## How It Works

### 1. Tree Initialization

- Initializes an empty Red-Black Tree.
- Creates a special BLACK NIL sentinel node.
- Sets the root pointer to the NIL node.
- Uses the NIL node to represent missing children.

### 2. Insertion

- Creates a new node and assigns the given data.
- Initially colors the new node RED.
- Inserts the node according to Binary Search Tree properties.
- Performs insertion fix-up to restore Red-Black Tree properties.
- Uses recoloring and rotations whenever necessary.

### 3. Deletion

- Searches for the node to be deleted.
- Handles nodes with no children, one child, or two children.
- Uses the in-order successor when deleting a node with two children.
- Replaces nodes while maintaining parent-child relationships.
- Performs deletion fix-up when the removed node's original color is BLACK.

### 4. Insertion Fix-up

Insertion fix-up restores Red-Black Tree properties after inserting a new node.

It handles different situations based on the color of the parent and uncle nodes.

- Recolors nodes when the parent and uncle are RED.
- Performs rotations when the parent and uncle configurations require structural changes.
- Ensures that the root remains BLACK.

### 5. Deletion Fix-up

Deletion fix-up restores the Red-Black Tree properties after deleting a BLACK node.

It handles four major cases based on the sibling's color and the colors of its children:

- **Case 1:** Sibling is RED.
- **Case 2:** Both sibling children are BLACK.
- **Case 3:** Sibling's outer child is BLACK.
- **Case 4:** Sibling's outer child is RED.

These cases are handled using recoloring and rotations.

### 6. Searching

- Accepts a value from the user.
- Starts searching from the root node.
- Compares the given value with the current node.
- Moves to the left subtree if the value is smaller.
- Moves to the right subtree if the value is greater.
- Returns the node if the value is found.

### 7. Find Minimum and Maximum

**Find Minimum:**
- Starts from the root node.
- Traverses towards the leftmost node.
- Returns the node containing the smallest value.

**Find Maximum:**
- Starts from the root node.
- Traverses towards the rightmost node.
- Returns the node containing the largest value.

### 8. Delete Minimum and Maximum

**Delete Minimum:**
- Finds the minimum node in the tree.
- Deletes the node using the deletion operation.
- Restores Red-Black Tree properties if required.

**Delete Maximum:**
- Finds the maximum node in the tree.
- Deletes the node using the deletion operation.
- Restores Red-Black Tree properties if required.

## Prerequisites

To work on this project, a developer should have knowledge of:

- C Programming
- Pointers and Structures
- Dynamic Memory Allocation
- Binary Search Trees
- Tree Traversals
- Recursion
- Rotations in Binary Search Trees
- Basic understanding of self-balancing trees

## Sample Output

The application provides a menu-driven command-line interface for performing Red-Black Tree operations.

The sample output demonstrates the following operations:

- **Creating a Tree:** Inserts nodes one by one and displays the tree structure with node values and colors, such as `(12)--(RED->0)`.
- **Finding Nodes:** Searches for a specified value and displays whether the node is found.
- **Finding Minimum and Maximum:** Displays the smallest and largest values present in the tree.
- **Deleting Nodes:** Demonstrates deletion of a specific node, such as `18`, and displays the updated tree structure.
- **Deleting Minimum and Maximum:** Removes the smallest or largest node and displays the resulting tree.

## Menu Options

The application provides the following operations:

1. Insert a Node
2. Delete a Node
3. Search a Node
4. Find Minimum
5. Delete Minimum
6. Find Maximum
7. Delete Maximum
8. Exit

## Time Complexity

| Operation | Time Complexity |
|---|---|
| Insertion | O(log n) |
| Deletion | O(log n) |
| Searching | O(log n) |
| Find Minimum | O(log n) |
| Find Maximum | O(log n) |
| Delete Minimum | O(log n) |
| Delete Maximum | O(log n) |
| Left / Right Rotation | O(1) |

Here, `n` represents the number of nodes in the tree.

## Compilation

Compile the project using the provided Makefile:

```bash
make
```

Alternatively, compile the source files using GCC:

```bash
gcc -Wall -Wextra -g main.c rbtree.c insert.c delete.c -o rbtree
```

*Note: Include any additional source files required by your actual project if they are not already included in the listed files.*

## Execution

Run the executable:

```bash
./rbtree
```

## Concepts Learned

- Binary Search Trees
- Red-Black Tree Data Structure
- Self-Balancing Trees
- Tree Rotations (Left and Right)
- Insertion and Deletion Fix-up
- Recoloring Techniques
- Parent and Child Pointer Manipulation
- NIL Sentinel Nodes
- Dynamic Memory Allocation
- Structures and Pointers in C
- Time Complexity Analysis
- Modular Programming

## Limitations

- The implementation is designed for integer values.
- The tree requires additional memory for parent pointers and the NIL sentinel node.
- Maintaining Red-Black Tree properties requires additional recoloring and rotation operations.
- The application uses a command-line interface.

## Future Improvements

- Implement tree visualization for better understanding of node relationships.
- Add support for generic data types.
- Implement file-based storage and restoration of tree elements.
- Improve input validation and error handling.
- Add support for displaying tree height and black-height.
- Extend the implementation to support additional tree traversal operations.

## Author

**Shaik Sharfuddin**

B.Tech – Electronics and Communication Engineering

GitHub: [Add your GitHub Profile Link](https://github.com/)