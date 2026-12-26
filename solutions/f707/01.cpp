#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int maxnum;
    maxnum=a;
    while(cin>>a&&a!=0)
    {
        if(a%7==0&&maxnum%7==0&&a%70>maxnum%70)
        {
            maxnum=a;
        }
        if(a%7==0&&maxnum%7!=0)
        {
            maxnum=a;
        }
        if(a%7!=0&&maxnum%7!=0&&a%77<maxnum%77)
        {
            maxnum=a;
        }
    }
    cout<<maxnum;
}
