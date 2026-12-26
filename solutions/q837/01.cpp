#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m, n, k, ans = 0;
    cin >> m >> n >> k;
    string arr[m];
    for (int i=0 ; i<m ; i++) cin >> arr[i];

    while (k --) {
        int op;
        for (int i=0 ; i<m ; i++) {
            cin >> op;
            string temp = arr[i];

            if (op > 0) {
                op %= n;
                for (int j=0 ; j<n ; j++) {
                    int id = j - op;
                    if (id < 0) id += n; //adjust the id
                    arr[i][j] = temp[id];
                }
            }

            else if (op < 0) {
                op *= -1;
                op %= n;
                for (int j=0 ; j<n ; j++) {
                    int id = j + op;
                    if (id >= n) id -= n;
                    arr[i][j] = temp[id];
                }
            }
        }

        // to find the max_kind
        for (int j=0 ; j<n ; j++) {
            vector <char> temp;
            for (int i=0 ; i<m ; i++) {
                temp.push_back(arr[i][j]);
            }

            sort (temp.begin(), temp.end()); //sort the data
            int mx = 1, now = 1;  //
            char last_char = temp[0];
            for (int i=1 ; i<temp.size() ; i++) {
                if (temp[i] == last_char) now ++;   //
                else now = 1, last_char = temp[i];  //
                
                mx = max(mx, now); //compare the max
            }
            ans += mx;
        }

    }

    cout << ans;
    return 0;
}
