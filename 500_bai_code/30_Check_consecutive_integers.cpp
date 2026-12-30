#include <stdio.h>
int main() {
    int a[] = {-1, 5, 4, 2, 0, 3, 1};
    int n = 7;
    int min = a[0], max = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] < min) min = a[i];
        if (a[i] > max) max = a[i];
    }
    int ok = 1;
    if (max - min != n - 1) ok = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) ok = 0;
        }
    }
    if (ok == 1) printf("Yes\n");
    else printf("No\n");
    return 0;
}
