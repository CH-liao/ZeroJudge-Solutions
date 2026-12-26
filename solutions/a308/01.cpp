#include <bits/stdc++.h>
using namespace std;

string a, b;

int main()
{
    while(getline(cin, a)) {
        for(int i=0 ; i<a.length() ; i++)
            a[i] = tolower(a[i]);
        getline(cin, b);
        bool check = 0;
        string now = "";
        int first = -1, count = 0;
        for(int i=0 ; i<b.length() ; i++) {
            if(b[i] == ' ' && !now.empty()) {
                if(now == a) {
                    if(!check) {
                        check = 1;
                        first = i - a.length();
                    }
                    count ++;
                }
                now = "";
                continue;
            }
            if(b[i] != ' ')
                now += tolower(b[i]);
        }
        if(!count) cout << "-1";
        else cout << count << " " << first;
        cout << "\n";
    }    
}
