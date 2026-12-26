#include <iostream>

using namespace std;

int main()
{
    string a,b;
    int c,d;
    cin>>a>>c>>b>>d;
    if(c>d)
    cout<<a<<" WIN!"<<endl;
    else if(d>c)
    cout<<b<<" WIN!"<<endl;
    else
    cout<<"tie"<<endl;
}
