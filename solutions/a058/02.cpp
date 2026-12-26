#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a,x=0,y=0,z=0,b;
    cin>>a;
    for(int i=0;i<a;i++){
        cin>>b;
        if(b%3==0)
        x++;
        else if(b%3==1)
        y++;
        else if(b%3==2)
        z++;
    }
    cout<<x<<" "<<y<<" "<<z<<endl;
    
    

}
