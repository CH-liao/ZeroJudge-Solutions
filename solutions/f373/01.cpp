#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int chi=a-(a/1000)*100;
    int tan=a-(a/2000)*200;
    if(tan<=chi)
    {
        cout<<tan<<' '<<0;
    }
    else
    {
        cout<<chi<<' '<<1;
    }
}
