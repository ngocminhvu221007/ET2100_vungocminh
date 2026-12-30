#include <stdio.h>
int main() {
    int a[] = {4, 2, -3, -1, 0, 4};
    int n = 6;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum = sum + a[j];
            if (sum == 0) {
                for (int k = i; k <= j; k++) printf("%d ", a[k]);
                printf("\n");
            }
        }
    }
    return 0;
}
