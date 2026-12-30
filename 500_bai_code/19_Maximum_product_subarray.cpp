#include <stdio.h>
int main() {
    int a[] = {-6, 4, -5, 8, -10, 0, 8};
    int n = 7;
    int max = a[0];
    for (int i = 0; i < n; i++) {
        int product = 1;
        for (int j = i; j < n; j++) {
            product = product * a[j];
            if (product > max) max = product;
        }
    }
    printf("%d\n", max);
    return 0;
}
