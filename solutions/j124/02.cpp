#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    int n, sum = 0;
    stack <int> s;
    s.push(0);

    while(!s.empty()) {
        int last = s.top();
        s.pop();
        cin >> n;
        if(!n)
            continue;
        if(last) 
            sum += abs(last - n);
        if(n & 1) {
            s.push(n);
            s.push(n);
            s.push(n);
        }
        else {
            s.push(n);
            s.push(n);
        }
    }
    cout << sum;
}
