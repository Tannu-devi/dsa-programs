/* Write a program to perform the operations of the Circular linked list: - Insertion - Deletion - Display */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void insertEnd(struct Node **tail, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    if (*tail == NULL) { n->next = n; *tail = n; return; }
    n->next = (*tail)->next;
    (*tail)->next = n;
    *tail = n;
}

void insertPos(struct Node **tail, int pos, int val) {
    if (*tail == NULL || pos <= 1) {
        insertEnd(tail, val);
        if ((*tail)->next == (*tail) && pos > 1) return;
        if (pos == 1) { /* make new node head */ 
            struct Node *newn = malloc(sizeof(struct Node));
            newn->data = val;
            if (*tail == NULL) { newn->next = newn; *tail = newn; return; }
            newn->next = (*tail)->next;
            (*tail)->next = newn;
            return;
        }
        return;
    }
    struct Node *cur = (*tail)->next;
    for (int i = 1; i < pos-1 && cur != *tail; i++) cur = cur->next;
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = cur->next;
    cur->next = n;
    if (cur == *tail) *tail = n;
}

void deletePos(struct Node **tail, int pos) {
    if (*tail == NULL) { printf("List empty\n"); return; }
    struct Node *head = (*tail)->next;
    if (pos <= 1) {
        if (head == *tail) { printf("Deleted %d\n", head->data); free(head); *tail = NULL; return; }
        struct Node *del = head;
        (*tail)->next = head->next;
        printf("Deleted %d\n", del->data);
        free(del);
        return;
    }
    struct Node *cur = head;
    for (int i = 1; i < pos-1 && cur->next != head; i++) cur = cur->next;
    if (cur->next == head) { printf("Position out of range\n"); return; }
    struct Node *del = cur->next;
    cur->next = del->next;
    if (del == *tail) *tail = cur;
    printf("Deleted %d\n", del->data);
    free(del);
}

void display(struct Node *tail) {
    if (tail == NULL) { printf("List empty\n"); return; }
    struct Node *cur = tail->next;
    do { printf("%d ", cur->data); cur = cur->next; } while (cur != tail->next);
    printf("\n");
}

int main() {
    struct Node *tail = NULL;
    int choice;
    while (1) {
        printf("\n1.InsertEnd 2.InsertPos 3.DeletePos 4.Display 5.Exit\nChoose: ");
        if (scanf("%d",&choice) != 1) return 0;
        if (choice == 1) { int v; printf("Value: "); scanf("%d",&v); insertEnd(&tail,v); }
        else if (choice == 2) { int p,v; printf("Position and Value: "); scanf("%d%d",&p,&v); insertPos(&tail,p,v); }
        else if (choice == 3) { int p; printf("Position: "); scanf("%d",&p); deletePos(&tail,p); }
        else if (choice == 4) display(tail);
        else break;
    }
    return 0;
}
