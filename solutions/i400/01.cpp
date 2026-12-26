#include <bits/stdc++.h>
using namespace std;
signed main()
{
    int m, n;
    cin >> m >> n;
    string T;
    string op[m];
    for(int i=0 ; i<m ; i++)
        cin >> op[i];
    cin >> T;
    for(int i=m-1 ; i>=0 ; i--) {
        int sum = 0;
        deque<char> dq;
        for(int j=n-1 ; j>=0 ; j--) {
            if(op[i][j] == '1') {
                sum ++;
                dq.push_back(T[j]);
            }
            else dq.push_front(T[j]);
        }

        T = string(dq.begin(), dq.end());

        if(sum & 1) {
            if(n & 1) {
                string l = T.substr(0, n/2);
                string mid = T.substr(n/2, 1);
                string r = T.substr(n/2+1, n/2);
                T = r + mid + l;
            }
            else {
                string l = T.substr(0, n/2);
                string r = T.substr(n/2, n/2);
                T = r + l;
            }
        }
    }

    cout << T;
}
