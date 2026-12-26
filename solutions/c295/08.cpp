#include <bits/stdc++.h>
using namespace std;
int N,M;
int a[20][20];
int b[20];
int main()
{
    cin>>N>>M;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++)
            cin>>a[i][j];
    }  // Read the values
    int s=0;
    for(int i=0;i<N;i++){
        int mx=0;
        for(int j=0;j<M;j++){
            mx=max(mx,a[i][j]);
        }
        b[s++]=mx;
    }
    int sum=0;
    for(int i=0;i<N;i++)
        sum+=b[i];
    cout<<sum<<endl;
    int t=0;
    for(int i=0;i<N;i++){
        if(sum%b[i]==0){
                if(t==0){cout<<b[i]; t=1;}
                else{
                cout<<" "<<b[i];
                t=1;}
        }
    }
    
    if(t==0) cout<<"-1";
    
    
}
