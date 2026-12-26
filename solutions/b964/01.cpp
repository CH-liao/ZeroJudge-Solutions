#include <bits/stdc++.h>
using namespace std;

int cmp(int a, int b) {
    return a < b;
}

int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i=0 ; i<n ; i++)
        cin >> a[i];

    sort (a, a+n, cmp);

    for (int i=0 ; i<n ; i++) {
        cout << a[i];
        if (i != n-1) cout << " ";
    }

    cout << "\n";

    int check1 = -1, check2 = -1;

    for (int i=0 ; i<n ; i++) {
        if (a[i] < 60) check1 = i;
        if (a[i] >= 60) {
            check2 = i;
            break;
        }
    }

    if (check1 == -1) cout << "best case\n";
    else cout << a[check1] << "\n";

    if (check2 == -1) cout << "worst case";
    else cout << a[check2];
}
