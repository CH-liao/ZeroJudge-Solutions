#include <iostream>
using namespace std;

int main()
{
    int a,b;
    while(cin>>a>>b){
        if(a==-1 && b==-1) break;
        int c;
        if(b==a){ cout<<"0"<<endl; continue;}
        if(b>a)
        c=b-a;
        else if(a>b) c=a-b;
       
        
        if(c>100-c) cout<<100-c<<endl;
        else if(c<100-c) cout<<c<<endl;
        else cout<<"50"<<endl;
      
}
}
