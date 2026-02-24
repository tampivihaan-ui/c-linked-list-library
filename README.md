# C Linked List Library

A complete linked list library written in C, implementing both singly and doubly linked lists from scratch with full memory management.

Built as part of learning DSA in C, with a focus on understanding pointers, heap memory, and low-level data structures.

---

## Files

| File | Description |
|------|-------------|
| `linkedlist.h` | Struct definitions and function declarations |
| `linkedlist.c` | Full implementation of all functions |
| `main.c` | Test cases |

---

## Data Structures

### Singly Linked List
Each node holds a value and a pointer to the next node.

```c
struct node {
    int val;
    struct node *next;
};
```

### Doubly Linked List
Each node holds a value and pointers to both the next and previous nodes, allowing bidirectional traversal.

```c
struct double_node {
    int val;
    struct double_node *next;
    struct double_node *prev;
};
```

---

## API

### Singly Linked List

```c
// Create a new node on the heap
struct node *make_node(int val);

// Add a value to the end of the list
void add_to_list(struct node *ptr, int val);

// Print all values in the list
void print_list(struct node *ptr);

// Insert a value before a given position (0-indexed)
int insert_before_position(struct node **head, int position, int val);

// Free all memory used by the list
void free_list(struct node *ptr);
```

### Doubly Linked List

```c
// Create a new double node on the heap
struct double_node *make_double_node(int val);

// Add a value to the end of the list
void add_to_double_list(struct double_node *ptr, int val);

// Print all values in the list
void print_double_list(struct double_node *ptr);

// Delete a node with a given value
void delete_from_double_list(struct double_node **head, int val);

// Reverse the list in place
void reverse_double_list(struct double_node **head);

// Free all memory used by the list
void free_double_list(struct double_node *ptr);
```

---

## Usage

```c
#include "linkedlist.h"

int main(void) {
    // Singly linked list
    struct node *head = make_node(1);
    add_to_list(head, 2);
    add_to_list(head, 3);
    print_list(head);       // 1 2 3
    free_list(head);

    // Doubly linked list
    struct double_node *dhead = make_double_node(1);
    add_to_double_list(dhead, 2);
    add_to_double_list(dhead, 3);
    print_double_list(dhead);       // 1 2 3
    delete_from_double_list(&dhead, 2);
    print_double_list(dhead);       // 1 3
    reverse_double_list(&dhead);
    print_double_list(dhead);       // 3 1
    free_double_list(dhead);

    return 0;
}
```

---

## Compilation

```bash
gcc -Wall linkedlist.c main.c -o output
./output
```

---

## Concepts Covered

- Heap memory allocation with `malloc` and `free`
- Pointer arithmetic and double pointers
- Struct definitions and the `->` operator
- Singly vs doubly linked list tradeoffs
- In-place list reversal
- Edge case handling (head/tail insertion and deletion)
