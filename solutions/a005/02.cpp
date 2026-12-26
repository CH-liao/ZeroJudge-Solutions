#include <iostream>

using namespace std;

int main()
{
    int a,b,c,d,t;
    cin>>t;
    while(t--){
        
        cin>>a>>b>>c>>d;
        cout<<a<<" "<<b<<" "<<c<<" "<<d<<" ";
        if((b-a)==(d-c)){
        cout<<d+d-c;}
        else if((b/a)==(d/c)){
        cout<<d*d/c;
        }
        cout<<endl;
    
    }
}
