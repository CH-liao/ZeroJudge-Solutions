#include <bits/stdc++.h>
using namespace std;

const int N = 1002; // Maximum maze size

int n, m; // Number of rows and columns
char MAP[N][N]; // Maze grid
int dir[4][2] = { {1, 0}, {-1, 0}, {0, -1}, {0, 1} }; // Four directions (down, up, left, right)
queue<pair<int, int>> person; // Queue of positions the person can reach
queue<pair<int, int>> fire; // Queue of burning cells
int burn[N][N]; // Time when the fire reaches each cell
int times[N][N]; // Time when the person reaches each cell
bool escape; // Whether the person escaped
int ans; // Time needed to escape

// Check whether (x, y) is inside the maze
inline bool in(int x, int y)
{
    return x >= 1 && x <= n && y >= 1 && y <= m;
}

// BFS for the spread of fire
void BFS_fire()
{
    while(!fire.empty()) fire.pop(); // Clear the fire queue

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'F') // Locate the starting fires
            {
                fire.push({i, j});
                burn[i][j] = 0; // Fire starts here at time 0
            }
            else
            {
                burn[i][j] = -1; // Initialize the arrival time to -1 elsewhere
            }
        }
    }

    pair<int, int> cur, next; // cur is the current cell and next is the next cell

    while(!fire.empty())
    {
        cur = fire.front(); // Get the current burning cell
        fire.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(in(next.first, next.second) && MAP[next.first][next.second] != '#') // If the next cell is inside the maze and is not a wall
            {
                if(burn[next.first][next.second] == -1) // If the fire has not reached it yet
                {
                    burn[next.first][next.second] = burn[cur.first][cur.second] + 1; // Record when the fire reaches the next cell
                    fire.push(next); // Add the next cell to the fire queue
                }
            }
        }
    }
}

// BFS for the person's movement
void BFS_person()
{
    while(!person.empty()) person.pop(); // Clear the person's queue

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(MAP[i][j] == 'J') // Find the person's starting position
            {
                person.push({i, j});
                times[i][j] = 0; // The person starts here at time 0
            }
            else
            {
                times[i][j] = -1; // Initialize the arrival time to -1 elsewhere
            }
        }
    }

    pair<int, int> cur, next; // cur is the current cell and next is the next cell

    while(!person.empty())
    {
        cur = person.front(); // Get the person's current position
        person.pop();

        for(int d = 0; d < 4; d++)
        {
            next.first = cur.first + dir[d][0];
            next.second = cur.second + dir[d][1];

            if(!in(next.first, next.second)) // Stepping outside the maze means the person has escaped
            {
                escape = true;
                ans = times[cur.first][cur.second] + 1; // Record the escape time
                return;
            }

            if(MAP[next.first][next.second] != '#' && (burn[next.first][next.second] == -1 || times[cur.first][cur.second] + 1 < burn[next.first][next.second]))
            {
                // The next cell must be open and either safe from fire or reachable before it burns
                if(times[next.first][next.second] == -1)
                {
                    times[next.first][next.second] = times[cur.first][cur.second] + 1; // Record when the person reaches the next cell
                    person.push(next); // Add the next cell to the person's queue
                }
            }
        }
    }
}

int main()
{
    int testcases;

    cin >> testcases; // Read the number of test cases
    while(testcases--)
    {
        cin >> n >> m; // Read the maze dimensions

        for(int i = 1; i <= n; i++)
            cin >> (MAP[i] + 1); // Read the maze

        escape = false; // Reset the escape flag
        BFS_fire(); // Run BFS to simulate the spread of fire
        BFS_person(); // Run BFS to find the person's escape route

        if(escape)
            cout << ans << endl; // If the person escaped, print the escape time
        else
            cout << "IMPOSSIBLE" << endl; // Otherwise, print "IMPOSSIBLE"
    }

    return 0;
}
