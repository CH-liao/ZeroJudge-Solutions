#include <bits/stdc++.h>
using namespace std;

const int N = 1002; // 定義迷宮最大尺寸

int n, m; // 迷宮的行數和列數
char MAP[N][N]; // 存儲迷宮的矩陣
int dir[4][2] = { {1, 0}, {-1, 0}, {0, -1}, {0, 1} }; // 定義四個方向（上下左右）
queue<pair<int, int>> person; // 存儲人的位置的佇列
queue<pair<int, int>> fire; // 存儲火源位置的佇列
int burn[N][N]; // 存儲火焰到達每個位置的時間
int times[N][N]; // 存儲人到達每個位置的時間
bool escape; // 判斷人是否逃脫
int ans; // 人逃脫所需的時間

// 判斷位置 (x, y) 是否在迷宮範圍內
inline bool in(int x, int y)
{
    return x >= 1 && x <= n && y >= 1 && y <= m;
}

// 火焰蔓延的BFS
void BFS_fire()
{
    while(!fire.empty()) fire.pop(); // 清空火焰佇列

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'F') // 找到火源位置
            {
                fire.push({i, j});
                burn[i][j] = 0; // 火源位置的火焰到達時間為0
            }
            else
            {
                burn[i][j] = -1; // 其他位置初始火焰到達時間為-1
            }
        }
    }

    pair<int, int> cur, next; // cur 為當前位置，next 為下一步的位置

    while(!fire.empty())
    {
        cur = fire.front(); // 取出當前火焰位置
        fire.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(in(next.first, next.second) && MAP[next.first][next.second] != '#') // 若新位置在迷宮內且不是牆
            {
                if(burn[next.first][next.second] == -1) // 若新位置火焰尚未到達
                {
                    burn[next.first][next.second] = burn[cur.first][cur.second] + 1; // 設定新位置的火焰到達時間
                    fire.push(next); // 將新位置加入火焰佇列
                }
            }
        }
    }
}

// 人移動的BFS
void BFS_person()
{
    while(!person.empty()) person.pop(); // 清空人位置的佇列

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'J') // 找到人的初始位置
            {
                person.push({i, j});
                times[i][j] = 0; // 初始位置的到達時間為0
            }
            else
            {
                times[i][j] = -1; // 其他位置初始到達時間為-1
            }
        }
    }

    pair<int, int> cur, next; // cur 為當前位置，next 為下一步的位置

    while(!person.empty())
    {
        cur = person.front(); // 取出當前人位置
        person.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(!in(next.first, next.second)) // 若新位置不在迷宮範圍內，表示逃脫成功
            {
                escape = true;
                ans = times[cur.first][cur.second] + 1; // 設定逃脫所需的時間
                return;
            }

            if(MAP[next.first][next.second] != '#' && (burn[next.first][next.second] == -1 || times[cur.first][cur.second] + 1 < burn[next.first][next.second]))
            {
                // 若新位置不是牆，且火焰尚未到達或人在火焰到達之前到達
                if(times[next.first][next.second] == -1)
                {
                    times[next.first][next.second] = times[cur.first][cur.second] + 1; // 設定新位置的到達時間
                    person.push(next); // 將新位置加入人位置的佇列
                }
            }
        }
    }
}

int main()
{
    int testcases;

    cin >> testcases; // 讀取測試案例數量
    while(testcases--)
    {
        cin >> n >> m; // 讀取迷宮的行數和列數

        for(int i = 1; i <= n; i++)
            cin >> (MAP[i] + 1); // 讀取迷宮

        escape = false; // 初始化逃脫狀態
        BFS_fire(); // 執行火焰蔓延的BFS
        BFS_person(); // 執行人移動的BFS

        if(escape)
            cout << ans << endl; // 若逃脫成功，輸出逃脫所需的時間
        else
            cout << "IMPOSSIBLE" << endl; // 否則輸出 "IMPOSSIBLE"
    }

    return 0;
}
