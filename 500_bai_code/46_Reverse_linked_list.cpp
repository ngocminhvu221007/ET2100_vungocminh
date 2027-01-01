#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
struct Node *add(struct Node *head, int x) {
    struct Node *p = (struct Node*)malloc(sizeof(struct Node));
    p->data = x;
    p->next = NULL;
    if (head == NULL) return p;
    struct Node *q = head;
    while (q->next != NULL) q = q->next;
    q->next = p;
    return head;
}
int main() {
    struct Node *head = NULL;
    for (int i = 1; i <= 5; i++) head = add(head, i);
    struct Node *prev = NULL;
    struct Node *p = head;
    while (p != NULL) {
        struct Node *next = p->next;
        p->next = prev;
        prev = p;
        p = next;
    }
    head = prev;
    for (p = head; p != NULL; p = p->next) printf("%d ", p->data);
    return 0;
}
