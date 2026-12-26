#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    int a[7], b[7];

    cin >> n;

    while (n --) {
        for (int i=0 ; i<7 ; i++) cin >> a[i];
        for (int i=0 ; i<7 ; i++) cin >> b[i];

        bool check = false;

        if ((a[1] == a[3] || a[1] != a[5] || b[1] == b[3] || b[1] != b[5]) ) {
            cout << "A";
            check = true;
        }
        if (! (a[6] == 1 && b[6] == 0)) {
            cout << "B";
            check = true;
        }
        if ((a[1] == b[1] || a[3] == b[3] || a[5] == b[5]) ) {
            cout << "C";
            check = true;
        }
        
        if (! check)
            cout << "None";

        cout << "\n";
    }
}
