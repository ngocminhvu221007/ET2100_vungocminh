#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 2};
    int n = 5;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) printf("Duplicate: %d\n", a[i]);
        }
    }
    return 0;
}
