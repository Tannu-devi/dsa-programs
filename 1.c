//1 List operations (Insertion, Deletion, Display) using an array
#include <stdio.h>
#define MAX 100

int arr[MAX], n = 0;

void display() {
    if (n == 0) {
        printf("List is empty.\n");
        return;
    }
    printf("List: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

void insert_end(int x) {
    if (n == MAX) {
        printf("List full.\n");
        return;
    }
    arr[n++] = x;
    printf("%d inserted.\n", x);
}

void delete_index(int idx) {
    if (n == 0) { printf("List empty.\n"); return; }
    if (idx < 0 || idx >= n) { printf("Invalid index.\n"); return; }
    int removed = arr[idx];
    for (int i = idx; i < n-1; i++) arr[i] = arr[i+1];
    n--;
    printf("%d deleted.\n", removed);
}

int main() {
    int choice, val, idx;
    while (1) {
        printf("\n1.Insert 2.Delete by index 3.Display 4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        if (choice == 1) { printf("Value to insert: "); scanf("%d", &val); insert_end(val); }
        else if (choice == 2) { printf("Index to delete (0-based): "); scanf("%d", &idx); delete_index(idx); }
        else if (choice == 3) display();
        else break;
    }
    return 0;
}