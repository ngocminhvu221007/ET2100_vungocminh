#include <stdio.h>
int main() {
    int a[] = {1, 2, 6, 10, 18, 54};
    int n = 6;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
                if (a[j] * a[j] == a[i] * a[k]) printf("%d %d %d\n", a[i], a[j], a[k]);
            }
        }
    }
    return 0;
}
