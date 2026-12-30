#include <stdio.h>
int main() {
    int price[] = {1, 5, 2, 3, 7, 6, 4, 5};
    int n = 8;
    int profit = 0;
    for (int i = 1; i < n; i++) {
        if (price[i] > price[i - 1]) profit = profit + price[i] - price[i - 1];
    }
    printf("%d\n", profit);
    return 0;
}
