#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
    int n,sum=0,l;
    cin>>n;
    for(int i=1;n>0;i++)
{
    l=i;
    while(l--)   
{
    if(n<1)break;
    sum+=i;
    n--;
}
}
    cout<<sum;
}
