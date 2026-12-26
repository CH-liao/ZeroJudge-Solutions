#include <iostream>
using namespace std;
int main()
{
   int n,b=0,c=0;
   string a;
   cin>>n>>a;
   if(a=="print"){
       cout<<"1"<<endl;
       for(int i=2;i<=n;i++){
           if(n%i==0){
           cout<<i<<endl;
           b+=i;
           c++;}}cout<<n<<"的因數的個數是"<<c+1<<"，"<<n<<"的因數的總和是"<<b+1; }
   else{for(int i=2;i<n;i++){
           if(n%i==0){
           cout<<i<<endl;
           b+=i;
           c++;}}cout<<n<<"的因數的個數是"<<c<<"，"<<n<<"的因數的總和是"<<b; }
   }
