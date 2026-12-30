#include <stdio.h>
int main() {
    int a[] = {3, 4, -7, 3, 1};
    int n = 5;
    int found = 0;
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum = sum + a[j];
            if (sum == 0) found = 1;
        }
    }
    if (found == 1) printf("Yes\n");
    else printf("No\n");
    return 0;
}
