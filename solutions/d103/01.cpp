#include <bits/stdc++.h>
using namespace std;

int main() {
    string str;
    while (cin >> str)
    {
        string num = "";
        int sum = 0;
        string output = "";
        for (int i = 0; i<str.length()-1; i++)
        {
            if (str[i] != '-') num += str[i];
            output += str[i];
        }
        for (int i = 0; i<num.length(); i++)
        {
            sum += int(num[i] - '0') * (i+1);
        }
        string ans;
        if (sum % 11 < 10) ans = to_string(sum % 11);
        else ans = "X";
        if (ans[0] == str[str.length()-1]) cout << "Right\n";
        else cout << output << ans << "\n";
    }
}
