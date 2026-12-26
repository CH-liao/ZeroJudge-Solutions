#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    cin >> s;                             //1                00 00 0 0 0001
                                        // 1010 110101001 00000000
    int n = s.length();
    int sum1 = 0, sum2 = 0;

    for (int i=0 ; i<n ; i++) {
        if (i & 1) {
            sum1 += s[i] - '0';
        } else {
            sum2 += s[i] - '0';
        }
    }
    
    cout << abs(sum1 - sum2);
}
