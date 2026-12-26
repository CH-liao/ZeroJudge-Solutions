#include <iostream>
using namespace std;
int main(){
    int n, s;
    while (cin >> n){
    s=0;
    for (int i=1; i<n; i++){
    if (n%i==0){
    s+=i;}}
    if (s<n){
    cout <<"\350\231\247\346\225\270"<<endl;}
    else if (s==n){
    cout <<"\345\256\214\345\205\250\346\225\270"<<endl;}
    else {
    cout <<"\347\233\210\346\225\270"<<endl;}
}

}
