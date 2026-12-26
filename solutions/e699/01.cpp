#include <bits/stdc++.h>
using namespace std;

const int N = 1002;

int n, m;
char MAP[N][N];
int dir[4][2] = { {1, 0}, {-1, 0}, {0, -1}, {0, 1} };
queue<pair<int, int>> person;
queue<pair<int, int>> fire;
int burn[N][N]; // Earliest fire arrival, or -1 if the cell never burns.
int times[N][N]; // Earliest arrival from J, or -1 if unvisited.
bool escape;
int ans;

inline bool in(int x, int y)
{
    return x >= 1 && x <= n && y >= 1 && y <= m;
}

// All fires start at time 0, so they share one BFS queue.
void BFS_fire()
{
    while(!fire.empty()) fire.pop();

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'F')
            {
                fire.push({i, j});
                burn[i][j] = 0;
            }
            else
            {
                burn[i][j] = -1;
            }
        }
    }

    pair<int, int> cur, next;

    while(!fire.empty())
    {
        cur = fire.front();
        fire.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(in(next.first, next.second) && MAP[next.first][next.second] != '#')
            {
                if(burn[next.first][next.second] == -1)
                {
                    burn[next.first][next.second] = burn[cur.first][cur.second] + 1;
                    fire.push(next);
                }
            }
        }
    }
}

void BFS_person()
{
    while(!person.empty()) person.pop();

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'J')
            {
                person.push({i, j});
                times[i][j] = 0;
            }
            else
            {
                times[i][j] = -1;
            }
        }
    }

    pair<int, int> cur, next;

    while(!person.empty())
    {
        cur = person.front();
        person.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(!in(next.first, next.second)) // The last step out of the maze takes one more minute.
            {
                escape = true;
                ans = times[cur.first][cur.second] + 1;
                return;
            }

            // Arriving at the same time as the fire is too late.
            if(MAP[next.first][next.second] != '#' && (burn[next.first][next.second] == -1 || times[cur.first][cur.second] + 1 < burn[next.first][next.second]))
            {
                if(times[next.first][next.second] == -1)
                {
                    times[next.first][next.second] = times[cur.first][cur.second] + 1;
                    person.push(next);
                }
            }
        }
    }
}

int main()
{
    int testcases;

    if (!(cin >> testcases) || testcases < 0) return 0;
    while(testcases--)
    {
        if (!(cin >> n >> m) || n < 1 || n >= N || m < 1 || m >= N) return 0;

        string row;
        for(int i = 1; i <= n; i++)
        {
            if (!(cin >> row) || row.size() != size_t(m)) return 0;
            copy(row.begin(), row.end(), MAP[i] + 1);
        }

        escape = false;
        BFS_fire();
        BFS_person();

        if(escape)
            cout << ans << endl;
        else
            cout << "IMPOSSIBLE" << endl;
    }

    return 0;
}
