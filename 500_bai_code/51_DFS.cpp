#include <stdio.h>
int g[5][5] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 0, 1, 0, 0}
};
int seen[5];
void dfs(int u) {
    seen[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < 5; v++) {
        if (g[u][v] == 1 && seen[v] == 0) dfs(v);
    }
}
int main() {
    dfs(0);
    return 0;
}
