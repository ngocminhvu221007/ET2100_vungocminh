#include <stdio.h>
int main() {
    int a[] = {9, 6, 8, 3, 7};
    int n = 5;
    for (int i = 1; i < n; i = i + 2) {
        if (a[i - 1] > a[i]) {
            int temp = a[i];
            a[i] = a[i - 1];
            a[i - 1] = temp;
        }
        if (i + 1 < n && a[i + 1] > a[i]) {
            int temp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = temp;
        }
    }
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
