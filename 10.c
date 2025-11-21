/* Write a program to perform all operations: - For Stack using Linked List. - For Queue using Linked List - For Circular Queue using Linked List */
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

/* Stack using linked list */
void push(struct Node **top, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val; n->next = *top; *top = n;
}
void pop(struct Node **top) {
    if (*top == NULL) { printf("Stack underflow\n"); return; }
    struct Node *t = *top; *top = (*top)->next; printf("Popped %d\n", t->data); free(t);
}
void displayStack(struct Node *top) {
    if (!top) { printf("Empty\n"); return; }
    struct Node *t = top;
    while (t) { printf("%d ", t->data); t = t->next; } printf("\n");
}

/* Queue using linked list */
void enqueue(struct Node **front, struct Node **rear, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val; n->next = NULL;
    if (*rear == NULL) { *front = *rear = n; return; }
    (*rear)->next = n; *rear = n;
}
void dequeue(struct Node **front, struct Node **rear) {
    if (*front == NULL) { printf("Queue underflow\n"); return; }
    struct Node *t = *front; *front = (*front)->next;
    if (*front == NULL) *rear = NULL;
    printf("Dequeued %d\n", t->data); free(t);
}
void displayQueue(struct Node *front) {
    if (!front) { printf("Empty\n"); return; }
    struct Node *t = front;
    while (t) { printf("%d ", t->data); t = t->next; } printf("\n");
}

/* Circular queue using linked list (using tail pointer) */
void circEnq(struct Node **tail, int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    if (*tail == NULL) { n->next = n; *tail = n; return; }
    n->next = (*tail)->next; (*tail)->next = n; *tail = n;
}
void circDeq(struct Node **tail) {
    if (*tail == NULL) { printf("Underflow\n"); return; }
    struct Node *head = (*tail)->next;
    if (head == *tail) { printf("Dequeued %d\n", head->data); free(head); *tail = NULL; return; }
    (*tail)->next = head->next; printf("Dequeued %d\n", head->data); free(head);
}
void displayCirc(struct Node *tail) {
    if (tail == NULL) { printf("Empty\n"); return; }
    struct Node *cur = tail->next;
    do { printf("%d ", cur->data); cur = cur->next; } while (cur != tail->next);
    printf("\n");
}

int main() {
    struct Node *stackTop = NULL;
    struct Node *qFront = NULL, *qRear = NULL;
    struct Node *circTail = NULL;
    int mainChoice;
    while (1) {
        printf("\n1.Stack 2.Queue 3.CircularQueue 4.Exit\nChoose: ");
        if (scanf("%d",&mainChoice) != 1) return 0;
        if (mainChoice == 1) {
            int ch;
            while (1) {
                printf("\nStack:1.Push 2.Pop 3.Display 4.Back\nChoose: ");
                scanf("%d",&ch);
                if (ch==1){ int v; printf("Value: "); scanf("%d",&v); push(&stackTop,v); }
                else if (ch==2) pop(&stackTop);
                else if (ch==3) displayStack(stackTop);
                else break;
            }
        } else if (mainChoice == 2) {
            int ch;
            while (1) {
                printf("\nQueue:1.Enqueue 2.Dequeue 3.Display 4.Back\nChoose: ");
                scanf("%d",&ch);
                if (ch==1){ int v; printf("Value: "); scanf("%d",&v); enqueue(&qFront,&qRear,v); }
                else if (ch==2) dequeue(&qFront,&qRear);
                else if (ch==3) displayQueue(qFront);
                else break;
            }
        } else if (mainChoice == 3) {
            int ch;
            while (1) {
                printf("\nCircularQueue:1.Enqueue 2.Dequeue 3.Display 4.Back\nChoose: ");
                scanf("%d",&ch);
                if (ch==1){ int v; printf("Value: "); scanf("%d",&v); circEnq(&circTail,v); }
                else if (ch==2) circDeq(&circTail);
                else if (ch==3) displayCirc(circTail);
                else break;
            }
        } else break;
    }
    return 0;
}
