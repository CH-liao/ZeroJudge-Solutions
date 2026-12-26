#include <iostream>
#include <math.h>
#include <string>
using namespace std;
int main()
{
    int c=0,b,n=2,a[1000][2]={0},f=0;
    cin>>b;
    while(b>1){
        if(b%n==0){
            if(f==0)c++;
            a[c][0]=n;
            a[c][1]++;
            b/=n;
            f=1;
            
        }
        else{
        n++;
        f=0;}
    }
    for(int i=1;i<=c;i++){
       if(a[i][1]>1){
          
       cout<<a[i][0]<<"^"<<a[i][1];}
       else
       cout<<a[i][0];
       if(i!=c){
           cout<<" * ";
       }
    }
    
    
}
