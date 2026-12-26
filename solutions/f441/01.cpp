#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,s;
    cin >> n >> s;
    int ans[n];
    for(int i=0;i<n;i++)
        cin >> ans[i] ;
    int num;
    cin >> num ;
    while(num--){
        int a[n];
        for(int i=0;i<n;i++)
            cin >> a[i] ;
        int d=0;
        for(int i=0;i<n;i++){
            if(a[i] == ans[i])
                d+=s;
        }
        cout << d <<endl;
    }
}
