#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    vector <int> data;
    for(int i=0;i<10;i++){
        int num;
        cin>>num;
        data.push_back(num);
    }
    cin>>n;
    int ans=0;
    for(int i=0;i<10;i++)
        if(n+30 >= data[i])
            ans++;
    
    cout<<ans;
    
    
}
