#include <bits/stdc++.h>
using namespace std;

#define NN 1005

int N, n ,m, times = 0;
vector <vector <char> > M(NN, vector <char> (NN));
bool visits[NN][NN] = {false};
int a[26] = {0};

void clear() {
    for (int i=0 ; i<26 ; i++)
        a[i] = 0;

    for (int i=0 ; i<NN ; i++) {
        for (int j=0 ; j<NN ; j++) {
            visits[i][j] = false;
        }
    }
}

const int dz[2][4] = {{0, 1, 0, -1}, {1, 0, -1, 0}};

bool in(int x, int y) {
    return x >= 0 && y >= 0 && x < n && y < m;
}

void BFS(int x, int y) {
    queue <pair <int, int>> q;
    q.push({x, y});

    visits[x][y] = true;

    while (!q.empty()) {
        pair <int, int> now = q.front();
        q.pop();
    
        for (int i=0 ; i<4 ; i++) {
            int nx = now.first + dz[0][i];
            int ny = now.second + dz[1][i];
            if (in (nx, ny) && !visits[nx][ny] && M[nx][ny] == M[x][y]) {
                visits[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
}

bool cmp(pair <char, int> a, pair <char, int> b) {
    // Sort by frequency in descending order
    if (a.second != b.second) {
        return a.second > b.second;
    }
    // Break ties alphabetically (a to z)
    return a.first < b.first;
}


void print_answer() {
    cout << "World #" << ++ times;
    cout << "\n";


    vector <pair <char, int> > copy;

    for (int i=0 ; i<26 ; i++) {
        if (a[i] > 0) {

            char c = (char)(i + 'a');
            copy.push_back({c, a[i]});
        }
    }

    sort (copy.begin(), copy.end(), cmp);

    for (int i=0 ; i<copy.size() ; i++) {
        cout << copy[i].first << ": " << copy[i].second << "\n";
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    cin >> N;

    while (N --) {
        clear();           //clear the cache

        cin >> n >> m;
        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                cin >> M[i][j];
            }
        }        

        for (int i=0 ; i<n ; i++) {
            for (int j=0 ; j<m ; j++) {
                if (!visits[i][j]) {
                    BFS(i, j);
                    a[M[i][j] - 'a'] ++;
                }
            }
        }

        print_answer();
    }

    return 0;
}
