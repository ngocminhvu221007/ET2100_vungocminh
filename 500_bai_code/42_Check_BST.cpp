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
int check(struct Node *root, int min, int max) {
    if (root == NULL) return 1;
    if (root->data <= min || root->data >= max) return 0;
    return check(root->left, min, root->data) && check(root->right, root->data, max);
}
int main() {
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    struct Node *root = NULL;
    for (int i = 0; i < 7; i++) root = insert(root, a[i]);
    if (check(root, -100000, 100000)) printf("Yes\n");
    else printf("No\n");
    return 0;
}
