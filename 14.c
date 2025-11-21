/* Write a program to perform insertion and deletion in the Binary Search Tree. */
#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node* newNode(int v) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL; return n;
}

struct Node* insertBST(struct Node *root, int v) {
    if (!root) return newNode(v);
    if (v < root->data) root->left = insertBST(root->left, v);
    else if (v > root->data) root->right = insertBST(root->right, v);
    return root;
}

struct Node* minValueNode(struct Node* node) {
    struct Node* current = node;
    while (current && current->left) current = current->left;
    return current;
}

struct Node* deleteBST(struct Node* root, int key) {
    if (!root) return root;
    if (key < root->data) root->left = deleteBST(root->left, key);
    else if (key > root->data) root->right = deleteBST(root->right, key);
    else {
        if (!root->left) { struct Node *t = root->right; free(root); return t; }
        else if (!root->right) { struct Node *t = root->left; free(root); return t; }
        struct Node* temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteBST(root->right, temp->data);
    }
    return root;
}

void inorder(struct Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }

int main() {
    struct Node *root = NULL;
    int choice, v;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Inorder Display 4.Exit\nChoose: ");
        if (scanf("%d",&choice) != 1) return 0;
        if (choice==1){ printf("Value: "); scanf("%d",&v); root = insertBST(root,v); }
        else if (choice==2){ printf("Value: "); scanf("%d",&v); root = deleteBST(root,v); }
        else if (choice==3){ printf("Inorder: "); inorder(root); printf("\n"); }
        else break;
    }
    return 0;
}
