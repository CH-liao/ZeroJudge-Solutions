#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int n;
    cin >> n;
    char op;
    char ans[s.length()];
    memset(ans , '*' , sizeof(ans));
    for(int i=0 ; i<s.length() ; i++)
        cout << "*";
    cout << endl;
    while(n--){
        cin >> op;
        for(int i=0 ; i<s.length() ; i++){
            if(op == s[i]){
                ans[i] = op;
            }
        }
        for(int i=0 ; i<s.length() ; i++)
            cout << ans[i];
        cout << endl;
        
    }
    
}
