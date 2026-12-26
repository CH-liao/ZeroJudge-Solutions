#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n , p , matea=0 , manum=0 , tol=0 , cou=0 , team=0;
	cin >> n >> p;
    while(p>=1)
    {
        if (cou!=n){
        	tol+=p%10;
        	p/=10;
        	cou+=1;
        }
        if (cou==n)
        {
            team+=1;
            cou=0;
            if (manum<=tol)
            {
                manum=tol;
                matea=team;
            }
            tol=0;
        }
    }
    if (manum<=tol){
        matea=team+1;
        manum=tol;
    }
    cout<<matea<<' '<<manum;
}
