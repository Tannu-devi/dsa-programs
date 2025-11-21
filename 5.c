//5 Stack and Queue using array (including Circular Queue)

#include <stdio.h>
#define MAX 100

int stack[MAX], top = -1;
void push(int x){ if(top==MAX-1) printf("Stack overflow\n"); else { stack[++top]=x; printf("%d pushed\n",x); } }
void pop_stack(){ if(top==-1) printf("Stack underflow\n"); else printf("%d popped\n", stack[top--]); }
void display_stack(){ if(top==-1) printf("Stack empty\n"); else { for(int i=0;i<=top;i++) printf("%d ", stack[i]); printf("\n"); } }

int cq[MAX], front=-1, rear=-1;
int is_full() { return (front == (rear+1)%MAX); }
int is_empty() { return (front == -1); }
void enqueue(int x){
    if(is_full()) { printf("Queue full\n"); return; }
    if(is_empty()) front=0;
    rear = (rear+1)%MAX;
    cq[rear]=x; printf("%d enqueued\n", x);
}
void dequeue(){ if(is_empty()) printf("Queue empty\n"); else {
    int val = cq[front];
    if(front==rear) front=rear=-1; else front=(front+1)%MAX;
    printf("%d dequeued\n", val);
}}
void display_queue(){
    if(is_empty()){ printf("Queue empty\n"); return; }
    printf("Queue: ");
    int i = front;
    while (1) { printf("%d ", cq[i]); if(i==rear) break; i=(i+1)%MAX; }
    printf("\n");
}

int main(){
    int ch, x;
    while (1) {
        printf("\n1.Push 2.Pop stack 3.Display stack 4.Enqueue 5.Dequeue 6.Display queue 7.Exit\nChoice: ");
        if(scanf("%d",&ch)!=1) break;
        if (ch==1) { printf("Value: "); scanf("%d",&x); push(x); }
        else if(ch==2) pop_stack();
        else if(ch==3) display_stack();
        else if(ch==4) { printf("Value: "); scanf("%d",&x); enqueue(x); }
        else if(ch==5) dequeue();
        else if(ch==6) display_queue();
        else break;
    }
    return 0;
}