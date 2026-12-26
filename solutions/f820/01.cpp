#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n , h[31] , land , L , R;
    cin >> n;
    for(int i=1;i<=n;++i) 
		cin>>h[i];
    cin>>land;
    L=R=land;
    while(L>1 && h[L-1]<=h[L]) 
		L--;
    while(R<n && h[R]>=h[R+1]) 
		R++;
    cout<<(h[L]<h[R] ? L : R)<<'\n';
    
}
