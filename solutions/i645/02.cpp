#include <bits/stdc++.h>
using namespace std;

int N, M;
vector <char> a, b(15); 
vector <bool> visits(15);

void DFS(int id, int par) {
    if (id == M) {
        for (int i = 0; i < M; i++) // 輸出時僅輸出 `M` 個字元，避免多餘的內容
            cout << b[i];
        cout << "\n";
        return;
    }

    for (int i = par ; i < N ; i++) {
        if (!visits[i]) {
            visits[i] = true;
            b[id] = a[i];
            DFS(id + 1, i + 1); // 修正遞迴，使用 `i + 1` 來避免重複選取   <-- 已修正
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
