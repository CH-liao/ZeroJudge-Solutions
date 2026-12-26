#include <bits/stdc++.h>
using namespace std;
#define io ios_base::sync_with_stdio(0); cin.tie(0);
#define int long long

signed main()
{
    io;
    int n, m;
    cin >> n >> m;
    vector<int> dead(n+1, 0);
    vector<int> s(n+1), t(n+1);
    for(int i=1 ; i<=n ; i++) 
        cin >> s[i];
    for(int i=1 ; i<=n ; i++)   
        cin >> t[i];
    vector<int> id(n);  //index
    for(int i=0 ; i<n ; i++)
        cin >> id[i];
    while(id.size() > 1) {
        vector<int> winner, loser;
        for(int i=0 ; i<id.size()-1 ; i+=2) {
            int win = id[i], lose = id[i+1];  //index
            if(s[win]*t[win] < s[lose]*t[lose]) 
                swap(win, lose);
            long long a = s[win], b = t[win], c = s[lose], d = t[lose];
            s[win] += (c * d) / (2 * b);
            t[win] += (c * d) / (2 * a);
            s[lose] += c / 2;
            t[lose] += d / 2;
            winner.push_back(win);
            if(++dead[lose] < m)
                loser.push_back(lose);
        }
        if(id.size() & 1) winner.push_back(id[id.size() - 1]);
        id = winner;
        id.insert(id.end(), loser.begin(), loser.end());
    }
    cout << id[0];
}
