#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

struct node *make_node(int val){
    struct node * new_node;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node==NULL){
        return new_node;
    }
    new_node->val  = val;
    new_node->next  = NULL;
    return new_node;
}
void print_list(struct node*ptr){
    while(ptr != NULL){
        printf("%d",ptr->val);
        ptr = ptr->next;
    }
}

void free_list(struct node*ptr){
    while(ptr != NULL){
        struct node * temp = ptr;
        ptr = ptr->next;
        free(temp);
    }
}

int insert_before_position(struct node **head, int position, int val){
    struct node * new_node =  make_node(val);
    if(position==0){
        new_node->next = (*head);
        (*head) = new_node;
        return 0;
    }
    
    int i = 0;  
    struct node * ptr  = (*head);
    struct node *previous = NULL;
    while(ptr!=NULL){
        if(i==position){
            new_node->next  = ptr;
            previous->next  = new_node;
            return 0;
        }
        previous = ptr;
        ptr = ptr->next;
        i++;

    }
    return -1;
}

void add_to_list(struct node*ptr, int val ){
    struct node * new_node  = make_node(val);
    while(ptr->next!=NULL){
        ptr = ptr->next;
    }
    ptr->next  = new_node;
    new_node->next = NULL;
    
}
// doubly linked lists 

struct double_node *make_double_node(int val){
    struct double_node* new_node;
    new_node  = (struct double_node*)malloc(sizeof(struct double_node));
    if(new_node == NULL){
        return new_node;
    }
    new_node->val  = val;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}

void add_to_double_list(struct double_node * ptr, int  val){
    struct double_node* new_node = make_double_node(val);
    while(ptr->next!=NULL){
        ptr = ptr->next;
    }
    new_node->prev = ptr;
    ptr->next  = new_node;
}

void print_double_list(struct double_node* ptr){
    while(ptr!=NULL){
        printf("%d",ptr->val);
        ptr = ptr->next;
    }
}

void free_double_list(struct double_node* ptr){
    while(ptr!=NULL){
        struct double_node* temp = ptr;
        ptr = ptr->next;
        free(temp);

    }
}
void delete_from_double_list(struct double_node **head, int val){
    if(val == (*head)->val){
        struct double_node*old_head  = (*head);
        (*head) = (*head) -> next;
        (*head)->prev = NULL;
        free((old_head));
        return;
    }

    struct double_node* ptr = (*head);

    while(ptr!=NULL){
        if(ptr->next == NULL && ptr->val == val){
            ptr->prev->next = NULL;
            free(ptr);
            return;
        }else if(ptr->val==val){
            ptr->prev->next  = ptr->next;
            ptr->next->prev = ptr->prev;
            free(ptr);
            return;
        }

        
        ptr = ptr->next;
    }
}

void reverse_double_list(struct double_node**head ){
    struct double_node*ptr = (*head);
    while(ptr->next!=NULL){
        struct double_node* next = ptr->next;
        struct double_node * temp  = ptr->prev;
        ptr->prev = ptr->next;
        ptr->next   = temp;
        ptr = next ;
    }
    struct double_node * temp  = ptr->prev;
    ptr->prev = ptr->next;
    ptr->next   = temp;
    (*head) = ptr;
    return;
}