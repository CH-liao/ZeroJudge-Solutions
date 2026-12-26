#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string s, word;
    vector<string> v;
    while (getline(cin, s)) {
        if (s == "END") {
            break;
        }
        else {
            istringstream iss(s);
            while (iss >> word) {
                v.push_back(word);
            }
            string ans;
            for (int i = 0; i < v.size(); ++i) {
                ans += toupper(v[i][0]);
            }
            cout << ans << " " << v.back() << endl;
            v.clear();
        }
    }

    return 0;
}
