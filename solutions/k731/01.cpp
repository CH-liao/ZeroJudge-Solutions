#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int x[1000],y[1000],right=0,left=0,turn=0,d=0;     // 0 east, 1 north, 2 west, 3 south
    x[0]=0;y[0]=0,
    cin>>n;
    for(int i=1;i<=n;i++)
            cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++){
        if(x[i]-x[i-1]>0){
            switch(d){
                case(1):
                    right++;d=0;break;
                case(2):
                    turn++;d=0;break;
                case(3):
                    left++;d=0;break;
            }
        }
        else if(x[i]-x[i-1]<0){
            switch(d){
                case(0):
                    turn++;d=2;break;
                case(1):
                    left++;d=2;break;
                case(3):
                    right++;d=2;break;
            }
        }
        else if(y[i]-y[i-1]>0){
            switch(d){
                case(0):
                    left++;d=1;break;
                case(2):
                    right++;d=1;break;
                case(3):
                    turn++;d=1;break;
            }
        }
        else if(y[i]-y[i-1]<0){
            switch(d){
                case(0):
                    right++;d=3;break;
                case(1):
                    turn++;d=3;break;
                case(2):
                    left++;d=3;break;
            }
        }
    }
    cout<<left<<" "<<right<<" "<<turn;
    return 0;
}
