/* Write a program to perform concatenation of two linked lists. */
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

void insertEnd(struct Node **head, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val; n->next = NULL;
    if (*head == NULL) { *head = n; return; }
    struct Node *t = *head;
    while (t->next) t = t->next;
    t->next = n;
}

void display(struct Node *head) {
    if (!head) { printf("Empty\n"); return; }
    struct Node *t = head;
    while (t) { printf("%d ", t->data); t = t->next; } printf("\n");
}

struct Node* concat(struct Node *a, struct Node *b) {
    if (!a) return b;
    struct Node *t = a;
    while (t->next) t = t->next;
    t->next = b;
    return a;
}

int main() {
    struct Node *A = NULL, *B = NULL;
    int n, val;
    printf("Enter number of elements for list A: "); scanf("%d",&n);
    for (int i=0;i<n;i++){ printf("Value: "); scanf("%d",&val); insertEnd(&A,val); }
    printf("Enter number of elements for list B: "); scanf("%d",&n);
    for (int i=0;i<n;i++){ printf("Value: "); scanf("%d",&val); insertEnd(&B,val); }
    printf("List A: "); display(A);
    printf("List B: "); display(B);
    A = concat(A,B);
    printf("After concatenation List A: "); display(A);
    return 0;
}
