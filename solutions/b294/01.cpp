#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    int x=0;
    int y;
    for(int b=1;b<=a;b++){
        cin>>y;
        x+=b*y;
    }
        cout<<x;
}
