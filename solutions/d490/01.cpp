#include <iostream>
using namespace std;
int main()
{
    long long a,b,c=0;
    cin>>a>>b;
    for(long long i=a;i<=b;i++){
        if(i%2==0)
        c+=i;
    }
    cout<<c;
   
    return 0;
}
