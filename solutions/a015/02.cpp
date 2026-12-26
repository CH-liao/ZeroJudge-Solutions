#include <iostream>
#include <math.h>
#include <string>
using namespace std;
int main()
{
    int a,b,c[100][100]={0};
    while(cin>>a>>b){
    int d[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++)
        cin>>d[i][j];
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++)
        c[j][i]=d[i][j];
    }
    for(int i=0;i<b;i++){
        for(int j=0;j<a;j++)
        cout<<c[i][j]<<" ";
        cout<<endl;
    }
    
    }
}
