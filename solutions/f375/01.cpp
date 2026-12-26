#include<bits/stdc++.h>
using namespace std;

int main()
{
    int st,pu,pa;
    cin >> st >> pu >> pa;
    int day=1;
    while(true)
    {
            if(day%11==0)
            {
                pa-=1;
                if(pa==0)
                {
                    cout<<"unsalable";
                    break;
                }
            }
            if(st>=pu)
            {
                cout<<day;
                break;
            }
        if(st<pu)
        {
            if(day%9==0||day%10==0)
            {
                int nothing;
            }
            else
            {
                if(day%3!=0)
                {
                    st+=st/10;
                }
                if(day%3==0)
                {
                    st+=st/3;
                }
            }
        }
        day+=1;
    }
}
