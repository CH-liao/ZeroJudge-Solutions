#include <bits/stdc++.h>
using namespace std;
int N,M,S=0;
int a[20][20],b[20];
void sum(){  // Find the maximum sum
    int n=0;
    for(int i=0;i<N;i++){
        int max=0;
        for(int j=0;j<M;j++){
            if(a[i][j]>max) 
                max=a[i][j];
        }b[n++]=max; 
        S+=max;
    }
}

int main()
{
    int d=0;
    cin>>N>>M;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++)
            cin>>a[i][j];
    }
    sum();
    cout<<S<<endl;
    int t=0;
    for(int i=0;i<N;i++){
        if(d==1) t=1;
        
        if(S%b[i]==0){
            if(t==1){ cout<<" "<<b[i]; d=1;}
            else {cout<<b[i]; 
            d=1;}
    }
    }
    if(d==0) cout<<"-1";
}
