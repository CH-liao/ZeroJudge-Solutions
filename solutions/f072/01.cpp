#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, count = 0, zero = 0, ans = 0;
    cin >> N;
    vector<int> num(N);
    for (int i = 0; i<N; i++) 
        cin >> num[i];
        
    for (int i = 0; i<N; i++) 
	{
        if (!num[i]) {
            if (!count) continue;
            if (!i) {
                if (num[i+1] != 9) zero++;
                continue;
            }
            if (i == N-1) {
                if (num[i-1] != 9) zero++;
                continue;
            }
            if (num[i+1] != 9 && num[i-1] != 9) zero++;
            continue;
        }
        if (num[i] == 1) {
            count++;
            ans += zero;
            zero = 0;
        }
    }
    cout << ans;
}
