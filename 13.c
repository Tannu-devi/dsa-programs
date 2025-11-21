/* Write a program to perform tree traversal methods. */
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
    else root->right = insertBST(root->right, v);
    return root;
}

void preorder(struct Node *r) { if (!r) return; printf("%d ", r->data); preorder(r->left); preorder(r->right); }
void inorder(struct Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }
void postorder(struct Node *r) { if (!r) return; postorder(r->left); postorder(r->right); printf("%d ", r->data); }

int main() {
    struct Node *root = NULL;
    int n, val;
    printf("Enter number of nodes to insert into BST: "); scanf("%d",&n);
    for (int i=0;i<n;i++) { printf("Value: "); scanf("%d",&val); root = insertBST(root,val); }
    printf("Preorder: "); preorder(root); printf("\n");
    printf("Inorder: "); inorder(root); printf("\n");
    printf("Postorder: "); postorder(root); printf("\n");
    return 0;
}
