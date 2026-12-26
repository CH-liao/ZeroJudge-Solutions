#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    string s;
    int l = 1;  
    int r = 10; 

    while (cin >> n && n) {
        cin.ignore();
        getline(cin, s);

        if (s == "right on") {
            if (l <= n && n <= r)
                cout << "Stan may be honest" << endl;
            else
                cout << "Stan is dishonest" << endl;
            l = 1;
            r = 10;
        } 
		else if (s == "too high")      
            r = min(r, n - 1); 
        else if (s == "too low") 
            l = max(l, n + 1); 
    }
}
