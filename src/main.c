#include <stdio.h>
#include "linked-list.h"

int main() {
    ListNode* head = NULL;

    append_node(&head, 10);
    append_node(&head, 20);
    append_node(&head, 30);

    print_list(head);

    free_list(head);
    return 0;
}