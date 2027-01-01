#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
struct Node *insert(struct Node *root, int x) {
    if (root == NULL) {
        struct Node *p = (struct Node*)malloc(sizeof(struct Node));
        p->data = x;
        p->left = NULL;
        p->right = NULL;
        return p;
    }
    if (x < root->data) root->left = insert(root->left, x);
    else root->right = insert(root->right, x);
    return root;
}
void inorder(struct Node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
struct Node *del(struct Node *root, int x) {
    if (root == NULL) return NULL;
    if (x < root->data) root->left = del(root->left, x);
    else if (x > root->data) root->right = del(root->right, x);
    else {
        if (root->left == NULL) return root->right;
        if (root->right == NULL) return root->left;
        struct Node *p = root->right;
        while (p->left != NULL) p = p->left;
        root->data = p->data;
        root->right = del(root->right, p->data);
    }
    return root;
}
int main() {
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    struct Node *root = NULL;
    for (int i = 0; i < 7; i++) root = insert(root, a[i]);
    root = del(root, 30);
    inorder(root);
    return 0;
}
