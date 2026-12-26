#include <bits/stdc++.h>
using namespace std;

#define N 100010
#define oo 1000000001

struct TreeNode {
    int c, h;    // center and height of the tree
    int pre, next; // linked list pointers
    int alive;   // whether the tree is alive or not
} tree[N];

queue<int> Q; // queue for removed trees

// Function to check if a tree is removable, if yes, remove it
void removable(int i) {
    if (!tree[i].alive) return;
    int s = tree[i].pre, t = tree[i].next;
    // Check if the tree can be removed based on its neighbors
    if (tree[i].c - tree[i].h >= tree[s].c || tree[i].c + tree[i].h <= tree[t].c) {
        tree[i].alive = 0; // Mark the tree as removed
        Q.push(i); // Insert into queue of removed trees
        tree[s].next = t; // Remove from linked list
        tree[t].pre = s; 
    }
}

int main() {
    int n, l;
    int total = 0, high = 0;

    // Read number of trees and the length of the field
    cin >> n >> l;

    // Initial data for tree centers and heights
    for (int i = 1; i <= n; i++)
        cin >> tree[i].c;
    for (int i = 1; i <= n; i++)
        cin >> tree[i].h;

    // Initialize the linked list and alive status
    for (int i = 1; i <= n; i++) {
        tree[i].pre = i - 1;
        tree[i].next = i + 1;
        tree[i].alive = 1;
    }

    // Set boundaries
    tree[0].c = 0; 
    tree[0].h = oo;
    tree[n + 1].c = l;
    tree[n + 1].h = oo;

    // Initial check for removable trees
    for (int i = 1; i <= n; i++)
        removable(i);

    // Process the queue of removed trees
    while (!Q.empty()) {
        int v = Q.front();
        Q.pop();
        total++;
        high = max(high, tree[v].h);
        // Check its previous and next trees
        removable(tree[v].pre);
        removable(tree[v].next);
    }

    // Output the results
    cout << total << endl;
    cout << high << endl;

    return 0;
}
