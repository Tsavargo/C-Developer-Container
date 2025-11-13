typedef struct ListNode {
    int data;
    struct ListNode* next;
} ListNode;

ListNode* create_node(int data);
void append_node(ListNode** head, int data);
void free_list(ListNode* head);
void print_list(const ListNode* head);