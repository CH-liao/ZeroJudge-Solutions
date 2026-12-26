#include <bits/stdc++.h>
using namespace std;

int main()
{
    map <string , int> a;
    string str;
    while(getline(cin , str)){
        if(a.count(str) == 0){
            cout << "NO" << endl;
            a[str] = 1;
        }
        else
            cout << "YES" << endl;
    }
}
