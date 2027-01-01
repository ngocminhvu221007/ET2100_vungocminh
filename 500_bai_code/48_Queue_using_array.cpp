#include <stdio.h>
int main() {
    int q[100];
    int front = 0, rear = 0;
    for (int i = 1; i <= 5; i++) q[rear++] = i * 10;
    while (front < rear) printf("%d ", q[front++]);
    return 0;
}
