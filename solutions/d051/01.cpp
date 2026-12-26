#include <iomanip>
#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double a,b;
    cin>>a;
    b=((a-32)*5)/9;
    cout<<fixed<<setprecision(3)<<b<<endl;
        
    return 0;
}
