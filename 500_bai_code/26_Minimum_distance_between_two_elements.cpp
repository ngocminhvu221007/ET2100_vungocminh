#include <stdio.h>
#include <stdlib.h>
int main() {
    int a[] = {1, 3, 5, 4, 8, 2, 4, 3, 6, 5};
    int n = 10, x = 3, y = 2;
    int min = n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i] == x && a[j] == y && abs(i - j) < min) min = abs(i - j);
        }
    }
    printf("%d\n", min);
    return 0;
}
