/* Write a program to perform the operations of the Double linked list: - Insertion - Deletion - Display */
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *prev; struct Node *next; };

void insertEnd(struct Node **head, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val; n->next = NULL; n->prev = NULL;
    if (*head == NULL) { *head = n; return; }
    struct Node *t = *head;
    while (t->next) t = t->next;
    t->next = n; n->prev = t;
}

void insertPos(struct Node **head, int pos, int val) {
    if (pos <= 1) {
        struct Node *n = malloc(sizeof(struct Node));
        n->data = val; n->prev = NULL; n->next = *head;
        if (*head) (*head)->prev = n;
        *head = n;
        return;
    }
    struct Node *t = *head;
    for (int i=1;i<pos-1 && t;i++) t = t->next;
    if (!t) { printf("Position out of range\n"); return; }
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val; n->next = t->next; n->prev = t;
    if (t->next) t->next->prev = n;
    t->next = n;
}

void deletePos(struct Node **head, int pos) {
    if (*head == NULL) { printf("Empty\n"); return; }
    struct Node *t = *head;
    if (pos <= 1) {
        *head = t->next;
        if (*head) (*head)->prev = NULL;
        printf("Deleted %d\n", t->data); free(t); return;
    }
    for (int i=1;i<pos && t;i++) t = t->next;
    if (!t) { printf("Position out of range\n"); return; }
    t->prev->next = t->next;
    if (t->next) t->next->prev = t->prev;
    printf("Deleted %d\n", t->data); free(t);
}

void display(struct Node *head) {
    if (!head) { printf("Empty\n"); return; }
    struct Node *t = head;
    while (t) { printf("%d ", t->data); t = t->next; } printf("\n");
}

int main() {
    struct Node *head = NULL;
    int choice;
    while (1) {
        printf("\n1.InsertEnd 2.InsertPos 3.DeletePos 4.Display 5.Exit\nChoose: ");
        if (scanf("%d",&choice) != 1) return 0;
        if (choice==1){ int v; printf("Value: "); scanf("%d",&v); insertEnd(&head,v); }
        else if (choice==2){ int p,v; printf("Position and Value: "); scanf("%d%d",&p,&v); insertPos(&head,p,v); }
        else if (choice==3){ int p; printf("Position: "); scanf("%d",&p); deletePos(&head,p); }
        else if (choice==4) display(head);
        else break;
    }
    return 0;
}
