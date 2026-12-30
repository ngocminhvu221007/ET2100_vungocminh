#include <stdio.h>
int main() {
    int come[] = {200, 210, 300, 320, 350, 500};
    int leave[] = {230, 340, 320, 430, 400, 520};
    int n = 6;
    int max = 0;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (come[j] <= come[i] && leave[j] >= come[i]) count++;
        }
        if (count > max) max = count;
    }
    printf("%d\n", max);
    return 0;
}
