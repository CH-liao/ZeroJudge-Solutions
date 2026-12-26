#include <stdio.h>
#include <stdlib.h>

static int *head, *nxt, *to;
static int ne;

static void add_edge(int u, int v) {
    to[ne] = v; nxt[ne] = head[u]; head[u] = ne++;
    to[ne] = u; nxt[ne] = head[v]; head[v] = ne++;
}

static int bfs(int s, int n, int *farNode) {
    static int q[100000], dist[100000], vis[100000];
    for (int i = 0; i < n; i++) { dist[i] = -1; vis[i] = 0; }
    int lo = 0, hi = 0;
    q[hi++] = s; dist[s] = 0;
    int best = s, bestD = 0;
    while (lo < hi) {
        int u = q[lo++];
        if (dist[u] > bestD) { bestD = dist[u]; best = u; }
        for (int e = head[u]; e >= 0; e = nxt[e]) {
            int v = to[e];
            if (dist[v] < 0) { dist[v] = dist[u] + 1; q[hi++] = v; }
        }
    }
    *farNode = best;
    return bestD;
}

int main(void) {
    int N;
    scanf("%d", &N);
    head = calloc(N, sizeof(int));
    if (!head) return 1;
    for (int i = 0; i < N; i++) head[i] = -1;
    nxt = malloc(2 * (N - 1) * sizeof(int));
    to = malloc(2 * (N - 1) * sizeof(int));
    if (!nxt || !to) return 1;
    ne = 0;
    for (int i = 0; i < N - 1; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        add_edge(a, b);
    }
    int dummy;
    (void)bfs(0, N, &dummy);
    int u;
    (void)bfs(0, N, &u);
    int v;
    int ans = bfs(u, N, &v);
    printf("%d\n", ans);
    free(head); free(nxt); free(to);
    return 0;
}
