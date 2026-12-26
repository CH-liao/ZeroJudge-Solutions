#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    int n;
    cin >> n;

    vector <int> a1, a2;
    for (int i=0 ; i<n ; i++) {
        int tempa, tempb;
        cin >> tempa >> tempb;
        if (tempa == 1) {
            a1.push_back(tempb);
        }
        else a2.push_back(tempb);
    }

    int K;
    cin >> K;
    sort (a1.begin(), a1.end());
    sort (a2.begin(), a2.end());

    int sum1 = a1[a1.size() - K], sum2 = a2[a2.size() - K];
    if (sum1 > sum2) {
        cout << "1 " << sum1 - sum2;
    }

    else cout << "2 " << sum2 - sum1;
}
