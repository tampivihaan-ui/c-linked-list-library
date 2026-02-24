#include <stdio.h>
#include "linkedlist.h"

int main(void) {
    struct double_node *dhead = make_double_node(1);
    add_to_double_list(dhead, 2);
    add_to_double_list(dhead, 3);
    add_to_double_list(dhead, 4);

    printf("Original: ");
    print_double_list(dhead);

    reverse_double_list(&dhead);
    printf("Reversed: ");
    print_double_list(dhead);

    free_double_list(dhead);


    return 0;
}