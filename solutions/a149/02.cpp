#include <iostream>
using namespace std;
int main()
{
    int n,b,c;
    cin>>n;
    while(n--){
        int a;b=0;c=1;
        cin>>a;
        if(a==0){
        cout<<"0"; break;}
        while(a!=0){
           // cout<<" 00";
            b=a%10;
            c*=b;
            a/=10;
        }
        cout<<c<<endl;
    }
}
