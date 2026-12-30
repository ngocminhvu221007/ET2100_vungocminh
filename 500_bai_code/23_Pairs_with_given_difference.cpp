#include <stdio.h>
int main() {
    int a[] = {1, 5, 2, 2, 2, 5, 5, 4};
    int n = 8, k = 3;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] - a[j] == k || a[j] - a[i] == k) printf("(%d, %d)\n", a[i], a[j]);
        }
    }
    return 0;
}
