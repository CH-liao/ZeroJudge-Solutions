#include <iostream>
using namespace std;
int main()
{
    int n,c,max=0;
    cin>>n;
    int a[n],b[n]={};
    for(int i=0;i<n;i++){
        cin>>a[i];
        while(a[i]!=0){
            c=a[i]%10;
            b[i]=b[i]*10+c;
            a[i]/=10;
        }
    if(b[i]>max)
    max=b[i];
   
    } cout<<max;
    
}
