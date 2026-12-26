#include <bits/stdc++.h>
using namespace std;

int r, c, cnt, f, l, nx, ny, mx;
int qx[250000], qy[250000], dx[4] = { 0, 1, 0, -1 }, dy[4] = { -1, 0, 1, 0 };
bool vis[510][510];
string rm[501];

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    while (cin >> r >> c) 
	{
        if (r < 0 || r > 500 || c < 0 || c > 500) return 0;
        for (int i = 0; i < r; i++)
            if (!(cin >> rm[i]) || rm[i].size() != size_t(c)) return 0;
        memset(vis, false, sizeof(vis));
		cnt = mx = 0;
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++) 
                if (rm[i][j] == 'J' && !vis[i][j]) 
				{
                    vis[i][j] = true, qx[0] = j, qy[0] = i, f = 0, l = 1;
                    while (f != l) 
					{
                        nx = qx[f], ny = qy[f], f++;
                        for (int k = 0; k < 4; k++) 
						{
                            int nx2 = nx + dx[k], ny2 = ny + dy[k];
                            if (0 <= nx2 && nx2 < c && 0 <= ny2 && ny2 < r && rm[ny2][nx2] == 'J' && !vis[ny2][nx2])
                                qx[l] = nx2, qy[l] = ny2, vis[ny2][nx2] = true, l++;
                        }
                    }
                    cnt++, mx = max(mx, l);
                }
        cout << cnt << " " << mx << "\n";
    }
    return 0;
}
