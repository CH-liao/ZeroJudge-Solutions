#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,n;
    cin>>x>>n;
    vector<int> a;
    while(n--){
        int z;
        cin>>z;
        a.push_back(z);
    }
    sort(a.begin(),a.end());
    int l=0,r=0;
    for(int i=0;i<a.size();i++){
        if(a[i]>x) l++;
        else r++;
    }
    if(r>l) cout<<r<<" "<<a[0];
    else cout<<l<<" "<<a[a.size()-1];
    
}
