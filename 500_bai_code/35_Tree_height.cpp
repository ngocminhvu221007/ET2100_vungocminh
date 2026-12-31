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
int height(struct Node *root) {
    if (root == NULL) return 0;
    int l = height(root->left);
    int r = height(root->right);
    if (l > r) return l + 1;
    return r + 1;
}
int main() {
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    struct Node *root = NULL;
    for (int i = 0; i < 7; i++) root = insert(root, a[i]);
    printf("%d\n", height(root));
    return 0;
}
