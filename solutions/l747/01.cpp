#include <bits/stdc++.h>
using namespace std;

// 使用 BFS 查找最短路徑
int bfs(const unordered_map<string, vector<string>>& gr, const string& st, const string& en) {
    if (st == en) return 0;

    if (gr.find(st) == gr.end() || gr.find(en) == gr.end()) {
        return -1; // 起始或目標節點不存在於圖中
    }

    queue<pair<string, int>> q; // 第一個元素是節點名稱，第二個元素是步數
    unordered_set<string> vis;
    q.push({st, 0});
    vis.insert(st);

    while (!q.empty()) {
        auto [cur, dist] = q.front();
        q.pop();

        for (const auto& nbr : gr.at(cur)) {
            if (nbr == en) return dist + 1;
            if (vis.find(nbr) == vis.end()) {
                vis.insert(nbr);
                q.push({nbr, dist + 1});
            }
        }
    }

    return -1; // 無法到達
}

int main() {
    int T;
    cin >> T;

    unordered_map<string, vector<string>> gr;
    string s, p;

    // 讀取連線資料
    for (int i = 0; i < T; ++i) {
        cin >> s >> p;
        gr[s].push_back(p);
        gr[p].push_back(s);
    }

    // 讀取查詢資料
    cin >> s >> p;

    // 確保節點存在
    if (gr.find(s) == gr.end() || gr.find(p) == gr.end()) {
        cout << "False" << endl;
        return 0;
    }

    int res = bfs(gr, s, p);

    if (res != -1) {
        cout << "True " << res << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}
