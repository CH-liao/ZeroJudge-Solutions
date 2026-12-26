#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<pair<int, int>> a;

    // 輸入 t 對 (x, y)
    for(int i = 0; i < t; i++) {
        int x, y;
        cin >> x >> y;
        a.push_back(make_pair(x, y));
    }
    
    // 定義事件：first是座標，second是事件類型（1表示起點，-1表示終點）
    vector<pair<int, int>> events;

    // 生成事件
    for(const auto& p : a) {
        events.push_back({p.first, 1});   // 起點事件
        events.push_back({p.second, -1}); // 終點事件
    }

    // 將事件按座標排序。如果座標相同，起點事件排在終點事件之前
    sort(events.begin(), events.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first == b.first)
            return a.second > b.second;
        return a.first < b.first;
    });

    int current_length = 0;   // 當前覆蓋的總長度
    int active_intervals = 0; // 當前重疊的線段數量
    int last_position = 0;    // 上一個處理的事件座標

    // 遍歷所有事件
    for (const auto& event : events) {
        int position = event.first;
        int type = event.second;

        // 如果有線段正在覆蓋區域，累加距離
        if (active_intervals > 0) {
            current_length += position - last_position;
        }

        // 更新當前重疊的線段數量
        if (type == 1) {
            active_intervals += 1;
        } else {
            active_intervals -= 1;
        }

        // 更新上次處理的座標
        last_position = position;
    }

    // 輸出結果
    cout << current_length << endl;

    return 0;
}
