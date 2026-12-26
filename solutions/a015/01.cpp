#include <bits/stdc++.h>
using namespace std;
int a[100][100];
int b[100][100];
int n,m;
void s(){      // Reverse the row order.
    memcpy(b,a,sizeof(a));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)
            a[i][j]=b[n-1-i][j];
    }
}
void f(){      // Rotate 90 degrees clockwise.
    swap(n,m);
    memcpy(b,a,sizeof(a));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)
            a[i][j]=b[m-1-j][i];
    }
}
int main()
{
    while(cin>>n>>m){
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)
            cin>>a[i][j];
    }        
    
    s();
    f();
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
        cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    }
}
