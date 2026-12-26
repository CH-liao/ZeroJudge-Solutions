#include <iostream>
using namespace std;
int main()
{
    string a;
    getline(cin,a);
    for(int i=0;i<a.length();i++)
    a[i]=char(int(a[i])-7);
    cout<<a;
}
