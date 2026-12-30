#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int n = 8, target = 20;
    int min = n + 1;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum = sum + a[j];
            if (sum > target && j - i + 1 < min) min = j - i + 1;
        }
    }
    if (min <= n) printf("%d\n", min);
    else printf("Not found\n");
    return 0;
}
