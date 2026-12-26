#include <bits/stdc++.h>
using namespace std;

#define N 100010
#define oo 1000000001

struct TreeNode {
    int c, h;    // center and height of the tree
    int pre, next;
    int alive;
} tree[N];

queue<int> Q; // queue for removed trees

void removable(int i) {
    if (!tree[i].alive) return;
    int s = tree[i].pre, t = tree[i].next;
    // The tree needs room to fall on at least one side.
    if (tree[i].c - tree[i].h >= tree[s].c || tree[i].c + tree[i].h <= tree[t].c) {
        tree[i].alive = 0;
        Q.push(i);
        tree[s].next = t;
        tree[t].pre = s; 
    }
}

int main() {
    int n, l;
    int total = 0, high = 0;

    cin >> n >> l;

    for (int i = 1; i <= n; i++)
        cin >> tree[i].c;
    for (int i = 1; i <= n; i++)
        cin >> tree[i].h;

    for (int i = 1; i <= n; i++) {
        tree[i].pre = i - 1;
        tree[i].next = i + 1;
        tree[i].alive = 1;
    }

    tree[0].c = 0; 
    tree[0].h = oo;
    tree[n + 1].c = l;
    tree[n + 1].h = oo;

    for (int i = 1; i <= n; i++)
        removable(i);

    while (!Q.empty()) {
        int v = Q.front();
        Q.pop();
        total++;
        high = max(high, tree[v].h);
        // Only the adjacent trees can gain room to fall.
        removable(tree[v].pre);
        removable(tree[v].next);
    }

    cout << total << endl;
    cout << high << endl;

    return 0;
}
