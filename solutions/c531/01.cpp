#include <bits/stdc++.h>
using namespace std;

int toi (string str)
{
    if (str.length() == 1) return int(str[0] - '0');
    else return stoi(str);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    string str;
    while (cin >> str)
    {
        int start = 0;
        vector<int>num;
        vector<int>even;
        map<int, int>MAP;
        for (int i = 0; i<str.length(); i++)
        {
            if (str[i] == ',')
            {
                int tmp = toi(str.substr(start, i));
                num.push_back(tmp);
                start = i+1;
                if (tmp % 2 == 0)
                {
                    even.push_back(tmp);
                    MAP[int(num.size()-1)] = 1;
                }
            }
            if (i == str.length()-1)
            {
                int tmp = toi(str.substr(start, str.length()));
                num.push_back(tmp);
                if (tmp % 2 == 0)
                {
                    even.push_back(tmp);
                    MAP[int(num.size()-1)] = 1;
                }
            }
        }
        sort(even.begin(), even.end());
        for (int i = 0; i<num.size(); i++)
        {
            if (MAP[i] == 1)
            {
                cout << even[0];
                even.erase(even.begin());
            }
            else cout << num[i];
            if (i != num.size()-1) cout << ",";
        }
        cout << "\n";
    }
}
