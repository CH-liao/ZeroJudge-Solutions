#include <bits/stdc++.h>
using namespace std;

pair<string, pair<int, int>> rtn(string name, int a, int b) 
{
    return make_pair(name, make_pair(a, b));
}

int main() {
    int N, M;
    cin >> N >> M;
    map<pair<string, pair<int, int>>, int> person;
    map<int, int> type;
    map<int, int> level;
    double survive = 0;

    for (int i = 0; i < M; i++) {
        string name;
        int a, b;
        cin >> name >> a >> b;
        auto key = rtn(name, a, b);
        if (person[key] == 0) {
            type[a]++;
            level[b]++;
            survive++;
        }
        person[key]++;
    }

    cout << "navy:" << type[1] << " army:" << type[2] << " air:" << type[3] << "\n";
    cout << "officer:" << level[1] << " sergeant:" << level[2] << " soldier:" << level[3] << "\n";

    double total = double(N);
    cout << fixed << setprecision(1);
    cout << "survival rate: " << (survive / total * 100) << "%\n";

    return 0;
}
