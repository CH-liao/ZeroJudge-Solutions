#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    cin.ignore();
    int d = 1;
    while(N --)
    {
        string a, b;
        getline(cin, a);
        getline(cin, b);
        cout << "Case " << d++ << ": ";
        if (a == b) 
			cout << "Yes\n";
        else
        {
            map<char, int>MAP;
            for (int j = 0; j<a.length(); j++)
                if (a[j] != ' ') 
					MAP[a[j]]++;
            for (int j = 0; j<b.length(); j++)
                if (b[j] != ' ') 
					MAP[b[j]]--;
            bool WA = false;
            for (auto it:MAP)
            {
                if (it.second != 0)
                {
                    WA = true;
                    break;
                }
            }
            if (WA) 
				cout << "Wrong Answer\n";
            else 
				cout << "Output Format Error\n";
        }
    }
}
