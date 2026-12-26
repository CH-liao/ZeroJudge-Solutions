#include<iostream>

using namespace std;

int main(){

int a,b;

cin>>a>>b;

int c=0;

for(int i=a;i<b+1;i++){

if(i%2==0){

c=c+i;

}

}

cout<<c;
return 0;

}
