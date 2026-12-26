#include <iostream>
using namespace std;
int main()
{
    string a;
    getline(cin,a);
    cout<<int(a[0]);
    for(int i=1;i<a.length();i++)
    cout<<"_"<<int (a[i]);
}
