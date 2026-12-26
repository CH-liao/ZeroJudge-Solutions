#include <iostream>
using namespace std;
int main()
{
    int n;
    while(cin>>n){
    int a[100000];
    double sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    sum=sum/n;
    if(sum>59)
    cout<<"no\n";
    else
    cout<<"yes\n";
        
    }
}
