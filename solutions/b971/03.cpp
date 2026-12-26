#include <iostream>
using namespace std;
int main()
{
    int a,b,d;
    cin >> a >> b >> d;
    while(a!=b)
    {
        cout << a << " ";
        a+=d;
    }
    cout << b;
    return 0;
}
