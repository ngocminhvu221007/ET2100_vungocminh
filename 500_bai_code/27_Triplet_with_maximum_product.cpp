#include <stdio.h>
int main() {
    int a[] = {-4, 1, -8, 9, 6};
    int n = 5;
    int max = a[0] * a[1] * a[2];
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (a[i] * a[j] * a[k] > max) max = a[i] * a[j] * a[k];
            }
        }
    }
    printf("%d\n", max);
    return 0;
}
