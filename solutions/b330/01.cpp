#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    int coun=0;
    cin>>a>>b;
    for(int c=1;c<a+1;c++)
    {
        int d=c;
        while(d>0)
        {
            if(d%10==b)
            {
                coun+=1;
            }
            d/=10;
        }
    }
    cout<<coun;
}
