#include <iostream>
#include <string>
using namespace std;
int up(int a,int n);//取得比a小的最大的n的倍數

int low(int a,int n);//取得比a大的最小的n的倍數
int arr_find(string a);//取得月份
string month[]= {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November","December"};//字典
int main(){
    int n;
    cin >> n;
    for (int i=0;i<n;i++){
        string m,d;
        int y;
        cin >> m >> d >> y;
        int ms=arr_find(m);
        int ys=y;
        cin >> m >> d >> y;
        int me=arr_find(m);
        int ye=y;
        int upper,lower;
        if (ms>2) lower=ys+1;
        else lower=ys;
        if (me>2) upper=ye;
        else if (me==2 && d=="29,") upper=ye;
        else upper=ye-1;
        int n4=(up(upper,4)-low(lower,4))/4+1;
        int n100=(up(upper,100)-low(lower,100))/100+1;
        int n400=(up(upper,400)-low(lower,400))/400+1;
        cout << "Case " << i+1 << ": " << n4-n100+n400 << endl;
    }
}
int arr_find(string a){
    for (int i =0;i<12;i++){
        if (month[i]==a) return i+1;
    }
    return -1;
}
int up(int a,int n){
    return (a-a%n);
}
int low(int a,int n){
    if (a%n==0) return a;
    if (a%n!=0) return a-a%n+n;
    return -1;
}
