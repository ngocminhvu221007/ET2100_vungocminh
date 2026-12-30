#include <stdio.h>
#include <stdlib.h>
int main() {
    int a[] = {-6, -5, -3, 0, 2, 4, 9};
    int n = 7;
    int x = a[0], y = a[1];
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (abs(a[i] + a[j]) < abs(x + y)) {
                x = a[i];
                y = a[j];
            }
        }
    }
    printf("%d %d\n", x, y);
    return 0;
}
