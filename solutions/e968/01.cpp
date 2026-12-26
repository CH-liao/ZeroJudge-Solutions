#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int a,b,c;
    cin>>n>>a>>b>>c;
    for(int i=n;i>0;i--)
        if(i==a || i==b || i==c)
            continue;
        else
            cout<<"No. "<<i<<endl;
}
