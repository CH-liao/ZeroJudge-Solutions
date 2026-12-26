#include <bits/stdc++.h>
using namespace std;

#define N 100010
#define oo 1000000001

struct TreeNode {
    int c, h;    
    int pre, next; 
    int alive;  
} tree[N];

queue<int> Q; 

void removable(int i) {
    if (!tree[i].alive) return;
    int s = tree[i].pre, t = tree[i].next;
    if (tree[i].c - tree[i].h >= tree[s].c || tree[i].c + tree[i].h <= tree[t].c) {
        tree[i].alive = 0; // Mark the tree as removed
        Q.push(i); // Insert into queue of removed trees
        tree[s].next = t; // Remove from linked list
        tree[t].pre = s; 
    }
}

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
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
        removable(tree[v].pre);
        removable(tree[v].next);
    }
    cout << total << "\n" << high;
}
