#include <iostream>
using namespace std;
int main()
{
    int n;
    while(cin>>n){
    int a[n];
    double sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    sum=(float)sum/n;
    if(sum>59)
    cout<<"no\n";
    else
    cout<<"yes\n";   
    }
}
