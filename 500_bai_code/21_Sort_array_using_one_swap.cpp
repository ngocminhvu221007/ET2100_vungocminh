#include <stdio.h>
int main() {
    int a[] = {3, 8, 6, 7, 5, 9};
    int n = 6;
    int x = -1, y = -1;
    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            if (x == -1) x = i - 1;
            y = i;
        }
    }
    if (x != -1) {
        int temp = a[x];
        a[x] = a[y];
        a[y] = temp;
    }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
