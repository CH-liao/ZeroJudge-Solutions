#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int c[4];
    cin>>n;
    for(int times=0;times<n;times++)
    {
        for(int b=0;b<4;b++)
        {
            cin>>c[b];
            cout<<c[b]<<' ';
        }
        if(c[0]+c[2]==2*c[1])
        {
            cout<<c[3]+c[2]-c[1]<<endl;
        }
        else
        {
            cout<<c[3]*(c[2]/c[1])<<endl;
        }
    }
}
