#include <stdio.h>
int main() {
    int a[] = {-10, -3, 5, 6, -2};
    int n = 5;
    int max = a[0] * a[1];
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] * a[j] > max) max = a[i] * a[j];
        }
    }
    printf("%d\n", max);
    return 0;
}
