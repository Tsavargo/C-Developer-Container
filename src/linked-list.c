#include <stdio.h>
#include <stdlib.h>
#include "linked-list.h"

ListNode* create_node(int data) {
    ListNode* new_node = (ListNode*)malloc(sizeof(ListNode));
    if (!new_node) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

void append_node(ListNode** head, int data) {
    ListNode* new_node = create_node(data);
    if (*head == NULL) {
        *head = new_node;
        return;
    }
    ListNode* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = new_node;
}

void free_list(ListNode* head) {
    ListNode* current = head;
    ListNode* next_node;
    while (current != NULL) {
        next_node = current->next;
        free(current);
        current = next_node;
    }
}

void print_list(const ListNode* head) {
    const ListNode* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}