#include <stdio.h>
int main() {
    int a[] = {2, 7, 4, 0, 9, 5, 1, 3};
    int n = 8, target = 6;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (a[i] + a[j] + a[k] == target) printf("%d %d %d\n", a[i], a[j], a[k]);
            }
        }
    }
    return 0;
}
