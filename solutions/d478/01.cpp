#include <bits/stdc++.h>
using namespace std;
int main()
{   
std::ios_base::sync_with_stdio(false);
std::cin.tie(0);
    int n,m,t;
    set<int> a;
    cin>>n;cin>>m;
    while(n--){
        a.clear();
    for(int i=0;i<2*m;i++){
        cin>>t;
        a.insert(t);}
    cout<<2*m-a.size()<<endl;}
        
    
    
    
}
