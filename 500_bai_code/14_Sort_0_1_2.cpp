#include <stdio.h>
int main() {
    int a[] = {0, 1, 2, 2, 1, 0, 0, 2};
    int n = 8;
    int zero = 0, one = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) zero++;
        if (a[i] == 1) one++;
    }
    for (int i = 0; i < n; i++) {
        if (i < zero) a[i] = 0;
        else if (i < zero + one) a[i] = 1;
        else a[i] = 2;
        printf("%d ", a[i]);
    }
    return 0;
}
