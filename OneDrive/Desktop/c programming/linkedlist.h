#ifndef LINKEDLIST_H
#define LINKEDLIST_H
struct node {
    int val;
    struct node * next;
};
struct double_node {
    int val;
    struct double_node * next;
    struct double_node * prev;
};

// Single Linked List
struct node *make_node(int val);
int insert_before_position(struct node **head, int position, int val);
void free_list(struct node*ptr);
void add_to_list(struct node *ptr, int val);
void print_list(struct node* ptr);

// Doubly Linked List
struct double_node *make_double_node(int val);
void add_to_double_list(struct double_node * ptr, int  val);
void print_double_list(struct double_node* ptr);
void free_double_list(struct double_node* ptr);
void delete_from_double_list(struct double_node **head, int val);
void reverse_double_list(struct double_node**head );
#endif