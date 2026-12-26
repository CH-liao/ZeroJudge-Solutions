#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int k, op;
    cin >> k;
    while (k --) {
        cin >> op;
        
        if (op == 2) {
            string temp = s;
            int id1 = 0, id2 = 0;
            for (int i=0 ; i<s.length() ; i++) {
                if (i & 1) 
                    s[i] = temp[s.length()/2 + id2 ++];
                else 
                    s[i] = temp[id1 ++];
            }
        }
        
        else 
            for (int i=0 ; i<s.length() ; i+=2) {
                if (op & 1 && s[i] <= s[i+1])  
                    continue;
                swap (s[i], s[i+1]);
            }
    }

    cout << s;
}
