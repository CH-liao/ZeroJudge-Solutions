#include<bits/stdc++.h>
using namespace std;
int main(){
    string a;
    getline(cin,a);
    int l=a.length();
    for(int i=0;i<l;i++){
    if(i>0&&a[i-1]==' ')cout<<", ";
    cout<<a[i];
    if(a[i]==' ')cout<<"little";

}

cout<<" little Indians\n";
}
