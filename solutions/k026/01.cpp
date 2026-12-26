#include<iostream>

using namespace std;

int main(){
    int n,b;
    cin>>n;
    int a[n+1];
    for(int i=1;i<=n;i++){
        cin>>a[i];
        
    }
    if(n%2==0){
        b=( a[n/2]+a[(n/2)+1] )/2;
        cout<<b;
    }
    else{
    b=a[(n/2)+1];
    cout<<b;}
}
