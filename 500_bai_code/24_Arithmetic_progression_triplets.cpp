#include <stdio.h>
int main() {
    int a[] = {1, 5, 6, 9, 10, 12, 13, 17};
    int n = 8;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (a[j] - a[i] == a[k] - a[j]) printf("%d %d %d\n", a[i], a[j], a[k]);
            }
        }
    }
    return 0;
}
