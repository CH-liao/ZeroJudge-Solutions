#include <iostream>

using namespace std;

int main()
{
    long long int n,b=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
    cin>>a[i];
    if(a[i]<=10)
    b++;}
    cout<<b;
}
