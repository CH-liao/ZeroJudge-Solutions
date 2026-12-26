#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int main()
{
    int T;
    cin >> T;
    while (T --) {
        int N;
        cin >> N;
        map <int, int> MAP;
        vector <int> ans;
        for (int i=1 ; i<=N ; i++) {
            if (i < 10) MAP[i] ++;
            else {
                int temp = i;
                while (temp) {
                    int tempnow = temp % 10;
                    temp /= 10;
                    MAP[tempnow] ++;
                }
            }
        }

        for (int i=0 ; i<=9 ; i++) {
            if (MAP.find(i) == MAP.end()) cout << '0';
            else cout << MAP[i] ;
            cout << " ";
        }
        cout << "\n";
    }
}
