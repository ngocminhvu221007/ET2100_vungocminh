#include <stdio.h>
int main() {
    int s[100];
    int top = 0;
    for (int i = 1; i <= 5; i++) s[top++] = i * 10;
    while (top > 0) printf("%d ", s[--top]);
    return 0;
}
