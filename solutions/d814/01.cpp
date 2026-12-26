#include <bits/stdc++.h>
using namespace std;

signed main()
{
    int N, M;
    while (cin >> N >> M) {
        vector<int> arr(N+1);
        for (int i=0 ; i<=N ; i++)
            arr[i] = i;
        while (M --) {
            int a, b;
            cin >> a >> b;
            reverse (arr.begin()+a, arr.begin()+b+1);
        }
        for (int i=1 ; i<=N ; i++)
            cout << arr[i] << " ";
        cout << "\n";
    }   
}
