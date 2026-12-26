#include <iostream> 
#include <iomanip>
using namespace std;

int main()

{
    double t;
    while(cin>>t)
    if(t<0)
    cout<<fixed<<setprecision(4)<<"|"<<t<<"|="<<-t<<endl;
    else
    cout<<fixed<<setprecision(4)<<"|"<<t<<"|="<<t<<endl;
}
