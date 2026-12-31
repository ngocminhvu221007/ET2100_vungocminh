#include <stdio.h>
#include <stdlib.h>

#define N 11

const char *CITY[N] = {
    "Ha noi", "Thai nguyen", "Bac giang", "Uong bi",
    "Bac ninh", "Hai duong", "Hai phong", "Hung yen",
    "Phu ly", "Hoa binh", "Son tay"
};

typedef struct Node {
    int v;             
    int w;             
    struct Node *next; 
} Node;

Node *adj[N]; 

void init_graph(void) {
    for (int i = 0; i < N; i++) adj[i] = NULL;
}

Node *create_node(int v, int w) {
    Node *p = (Node *)malloc(sizeof(Node));
    p->v = v;
    p->w = w;
    p->next = NULL;
    return p;
}

void add_edge(int u, int v, int w) {
    Node *p1 = create_node(v, w);
    p1->next = adj[u];
    adj[u] = p1;

    Node *p2 = create_node(u, w);
    p2->next = adj[v];
    adj[v] = p2;
}

void bfs(int start) {
    int visited[N] = {0};
    int q[N], front = 0, rear = 0;

    visited[start] = 1;
    q[rear++] = start;

    printf("BFS (struct Node): ");
    while (front < rear) {
        int u = q[front++];
        if (u != start) printf(" -> ");
        printf("%s", CITY[u]);

        for (Node *p = adj[u]; p != NULL; p = p->next) {
            if (!visited[p->v]) {
                visited[p->v] = 1;
                q[rear++] = p->v;
            }
        }
    }
    printf("\n");
}

void free_graph(void) {
    for (int i = 0; i < N; i++) {
        Node *p = adj[i];
        while (p != NULL) {
            Node *tmp = p;
            p = p->next;
            free(tmp);
        }
        adj[i] = NULL;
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
    free_graph();
    return 0;
}