#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    int a;
    getline(cin, s);
    cin >> a;
    stringstream ss(s);
    string x;
    vector<string> ans;
    while(ss >> x)
        ans.push_back(x);
    cout << ans[ans.size() - a];

}
