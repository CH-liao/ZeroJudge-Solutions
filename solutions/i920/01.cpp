#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int main()
{
    io;
    int T;
    cin >> T;
    int times = 1;
    while (T --) {
        string temp;
        cin >> temp;
        pair <int, int> start;
        pair <int, int> end;

        start.first = ((stoi)(temp.substr(0, 2))) * 60 + ((stoi)(temp.substr(3, 2)));
        cin >> temp;
        start.second = ((stoi)(temp.substr(0, 2))) * 60 + ((stoi)(temp.substr(3, 2)));
        cin >> temp;
        end.first = ((stoi)(temp.substr(0, 2))) * 60 + ((stoi)(temp.substr(3, 2)));
        cin >> temp;
        end.second = ((stoi)(temp.substr(0, 2))) * 60 + ((stoi)(temp.substr(3, 2)));
        bool check = true;
        for (int i=end.first ; i<=end.second ; i++) {
            if (i >= start.first && i <= start.second) {
                check = false;
                break;
            }
        }

        cout << "Case " << times ++ << ": " << (check ? "Hits Meeting" : "Mrs Meeting") << "\n";
    }

}
