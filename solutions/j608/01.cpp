#include <bits/stdc++.h>
#define ll long long
#define ft first
#define sc second
using namespace std;
bool cmp(pair <int,int> a, pair <int,int> b){
    if(a.second == b.second) return a.first > b.first;
    else return a.second < b.second;
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, k;
    cin >> n >> k;
    multiset <int> s;
    vector <pair<int,int> > a(n);
    for(int i = 0;i < n;i++){
        cin >> a[i].ft;
    }
    for(int i = 0;i < n;i++){
        cin >> a[i].sc;
    }
    sort(a.begin(), a.end(), cmp);
    for(int i = 0;i < k;i++){
        s.insert(0);
    }
    int ans = 0;
    for(int i = 0;i < n;i++){
        auto it = s.lower_bound(a[i].first);
        if(it == s.begin()) continue;
        else {
            s.erase(--it);
            s.insert(a[i].second);
            ans++;
        }
    }
    cout << ans << '\n';
}
