#include <iostream>
#include<math.h>
#include <iomanip>
using namespace std;
int main()
{
   long long int a,b;
   cin>>a>>b;
   cout<<fixed<<setprecision(0)<<a<<"^"<<b<<" = "<<pow(a,b);
}
