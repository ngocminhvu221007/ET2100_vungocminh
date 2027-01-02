#include <stdio.h>
int g[5][5] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0}
};
int seen[5];
int main() {
    int q[5];
    int front = 0, rear = 0;
    q[rear++] = 0;
    seen[0] = 1;
    while (front < rear) {
        int u = q[front++];
        printf("%d ", u);
        for (int v = 0; v < 5; v++) {
            if (g[u][v] == 1 && seen[v] == 0) {
                seen[v] = 1;
                q[rear++] = v;
            }
        }
    }
    return 0;
}
