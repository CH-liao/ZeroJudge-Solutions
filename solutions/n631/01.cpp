#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int main()
{
    // io;
    int n, ans = 0, sum = 0;
    cin >> n;
    vector <int> M(53, 0);
    while (n --) {
        int temp;
        cin >> temp;
        M[temp] ++;
    }
    
    vector <int> tempM(M);

    bool check = true;
    while (check) {
        for (int i=1 ; i<=52 ; i++) {
            if (!tempM[i]) {
                check = false;
                break;
            }
            tempM[i] --;
        }
        if (check) ans ++;
    }

    for (int i=1 ; i<=52 ; i++) 
        M[i] -= ans;
    
    int mx = *max_element(M.begin() + 1, M.end());
    for (int i=1 ; i<=52 ; i++) {
        sum += mx - M[i];
    }


    cout << ans << " " << sum;
}
