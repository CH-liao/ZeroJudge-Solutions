#include <bits/stdc++.h>
using namespace std;

bool cmp(tuple<int, int, int> i, tuple<int, int, int> j) {
     return get<2>(i) < get<2>(j);
}
int main()
{
     int n;
     cin >> n;
     vector<tuple<int, int, int> > a(n);
     for(int i=0 ; i<n ; i++) {
          cin >> get<0>(a[i]) >> get<1>(a[i]);
          get<2>(a[i]) = pow(get<0>(a[i]), 2) + pow(get<1>(a[i]), 2);
     }
     sort(a.begin(), a.end(), cmp);
     cout << get<0>(a[n-2]) << " " << get<1>(a[n-2]);

}
