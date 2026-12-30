#include <stdio.h>
int main() {
    int a[] = {5, 6, 3, 4, 3, 6, 4};
    int n = 7;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                printf("%d\n", i);
                return 0;
            }
        }
    }
    printf("No repeat\n");
    return 0;
}
