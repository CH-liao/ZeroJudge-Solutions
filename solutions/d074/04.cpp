#include <iostream>
using namespace std;
int main()
{
    int a,b,c=0;
    cin>>a;
    while(a--){
        cin>>b;
        if(c<b)
        c=b;
    }
    cout<<c;
}
