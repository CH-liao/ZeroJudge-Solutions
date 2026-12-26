#include <bits/stdc++.h>
using namespace std;

pair<int, int> start, finish;
int loc[8][2] = {{-2, 1}, {-1, 2}, {1, 2}, {2, 1}, {2, -1}, {1, -2}, {-1, -2}, {-2, -1}};

pair<int, int> axis (const int a, const int b) {
    pair<int, int>tmp;
    tmp.first = a;
    tmp.second = b;
    return tmp;
}

int BFS(const vector<pair<int, int>>&start, map<pair<int, int>, int>MAP, int count) {
    if (start.size() == 0) return count;
    vector<pair<int, int>>newStart;
    for (auto & i : start) {
        MAP[i]++;
        if (i == finish) return count;
        const int y = i.first, x = i.second;
        for (int j = 0; j<8; j++) {
            const int yy = y+loc[j][0], xx = x+loc[j][1];
            if (yy > 0 && yy <= 8 && xx > 0 && xx <= 8 && MAP[axis(yy, xx)] == 0) {
                newStart.push_back(axis(yy, xx));
            }
        }
    }
    return BFS(newStart, MAP, count+1);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string a, b;
    while (cin >> a >> b) {
        start = axis(a[1] - '0', a[0] - 'a' + 1);
        finish = axis(b[1] - '0', b[0] - 'a' + 1);
        vector<pair<int, int>>begin;
        begin.push_back(start);
        map<pair<int, int>, int>MAP;
        cout << "To get from " << a << " to " << b << " takes " << BFS(begin, MAP, 0) << " knight moves.\n";
    }
}
