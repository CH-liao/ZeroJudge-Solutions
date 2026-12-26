#include <bits/stdc++.h>
using namespace std;
#define int long long
#define io ios_base::sync_with_stdio(0); cin.tie(0);

bool cmp(pair<int, int> i, pair<int, int> j) {
    return i.first > j.first;
}
                           
signed main()               
{
    io;
    int n;
    cin >> n;
    int psum[n+2] = {0}, p[n+1];
    vector<pair<int, int> > arr(n+1);
    for(int i=1 ; i<=n ; i++) {
        cin >> p[i];
        arr[i] = make_pair(p[i], i);
        psum[i] = psum[i-1] + p[i];
    }
    sort(arr.begin()+1, arr.end(), cmp);
    
    int L = 1, R = n, now = n;
    while(R > L) {
        while (arr[now].second < L || arr[now].second > R) 
            now --;
        
        int mid = arr[now].second;
        int sum1 = psum[mid-1] - psum[L-1], sum2 = psum[R] - psum[mid];

        if(sum1 <= sum2) L = mid + 1;
        else R = mid - 1;
        if(R == L) break;
    }
    cout << p[R];
}
