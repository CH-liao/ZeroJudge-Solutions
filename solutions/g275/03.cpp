#include <iostream>
using namespace std;
int main()
{
    long long int n,a[8],b[8];
    int c;
    cin>>n;
    while(n--){
    c=0;
    for(int i=1;i<=7;i++)
        cin>>a[i];
    for(int i=1;i<=7;i++)
        cin>>b[i];
    if(  a[2]==a[4] || b[2]==b[4]  || a[2] != a[6] || b[2] != b[6] ){
        cout<<"A"; c=1;}
    if (a[7]!=1 || b[7]!=0 ){
        cout<<"B"; c=1;}
    if( ( a[2]==b[2] ) || ( a[4]==b[4] ) || ( a[6]==b[6] ) ){
        cout<<"C"; c=1;}
    
    if(c==0)
        cout<<"None";
        cout<<endl;
    }
}
