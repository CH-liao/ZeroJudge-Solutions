#include <bits/stdc++.h>
using namespace std;

int N, M;
vector <char> a, b(15); 
vector <bool> visits(15);

void DFS(int id, int par) {
    if (id == M) {
        for (int i = 0; i < M; i++) // Print exactly `M` characters to avoid extra output
            cout << b[i];
        cout << "\n";
        return;
    }

    for (int i = par ; i < N ; i++) {
        if (!visits[i]) {
            visits[i] = true;
            b[id] = a[i];
            DFS(id + 1, i + 1); // Fixed the recursive call to use `i + 1` so each item is selected at most once
            visits[i] = false;
        }   
    }
}

int main()
{
    while (cin >> N >> M && N && M) {
        a.clear();
        fill (visits.begin(), visits.end(), false);
        for (int i = 0; i < N; i++) {
            a.push_back('a' + i);
        }

        DFS(0, 0);
    }
}
