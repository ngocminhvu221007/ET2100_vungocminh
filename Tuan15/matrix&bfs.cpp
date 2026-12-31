#include <stdio.h>

#define N 11
#define INF 1000000000

const char *CITY[N] = {
    "Ha noi", "Thai nguyen", "Bac giang", "Uong bi",
    "Bac ninh", "Hai duong", "Hai phong", "Hung yen",
    "Phu ly", "Hoa binh", "Son tay"
};

int mat[N][N];

void init_graph(void) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            mat[i][j] = (i == j) ? 0 : INF;
        }
    }
}

void add_edge(int u, int v, int w) {
    mat[u][v] = w;
    mat[v][u] = w;
}

void bfs(int start) {
    int visited[N] = {0};
    int q[N], front = 0, rear = 0;

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS (Ma tran ke co trong so): ");
    while (front < rear) {
        int u = q[front++];
        printf("%s%s", CITY[u], (front < rear) ? " -> " : "\n");

        for (int v = 0; v < N; v++) {
            if (u != v && mat[u][v] != INF && !visited[v]) {
                visited[v] = 1;
                q[rear++] = v;
            }
        }
    }
}

int main(void) {
    int edges[13][3] = {
        {0, 5, 1}, {5, 7, 1}, {7, 8, 1}, {8, 0, 1}, {9, 0, 1}, {10, 0, 1},
        {1, 0, 1}, {0, 4, 1}, {4, 2, 1}, {2, 3, 1}, {4, 3, 1}, {3, 6, 1}, {5, 6, 1}
    };

    init_graph();
    for (int i = 0; i < 13; i++) {
        add_edge(edges[i][0], edges[i][1], edges[i][2]);
    }

    bfs(0);
    return 0;
}