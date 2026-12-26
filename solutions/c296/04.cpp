#include <bits/stdc++.h>
using namespace std;

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    
    int n,m,k;
    cin>>n>>m>>k;
    vector <int> name;
    for(int i=0;i<n;i++)
        name.push_back(i+1);
    
    int now=0;
    while(k != 0){
        k--;
        now = (now + m - 1) % name.size();
        
        name.erase(name.begin() + now);
        
        if(now == name.size()) now=0;
    }
    cout<<name[ now ];
    
    
}
