#include <bits/stdc++.h>
using namespace std;
int n,m;
int main()
{
    cin>>n>>m;
    int a[m],b[m];
    for(int i=0;i<m;i++)
        cin>>a[i]>>b[i];
    int data[n][3];
    for(int i=0;i<n;i++){
        data[i][0]=4;
        data[i][1]=2;
        data[i][2]=1;           //data={4,2,1}
    }                           // 0 = front, 1 = right, 2 = top
    
    for(int i=0;i<m;i++){
        if(b[i]>0){
            for(int j=0;j<3;j++)
                swap(data[a[i]-1][j],data[b[i]-1][j]);
            
        }                       // Swap a and b
        
        else if(b[i]<0){
            if(b[i]==-1){
                int d;
                d= data[ a[i]-1 ][0];
                data[ a[i]-1 ][0]=data[ a[i]-1 ][2];
                data[ a[i]-1 ][2]=7-d;
            }
            else if(b[i]==-2){
                int d;
                d=data[ a[i]-1 ][1];           // Swap 1 and 2
                data[ a[i]-1 ][1]=data[ a[i]-1 ][2];
                data[ a[i]-1 ][2]=7-d;
            }
        }
    }
   
    for(int i=0;i<n;i++)
        cout<<data[i][2]<<" ";
}
