#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    for(int d=1;d<=n;d++){
        int a,b,c=0;
        cin>>a>>b;
        if(a>b) swap(a,b);
        for(int i=a;i<=b;i++){
        if(i%2==1) c+=i;
    }
   
    cout<<"Case "<<d<<": "<<c<<endl;}
    
      

}
