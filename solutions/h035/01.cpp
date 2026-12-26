#include <bits/stdc++.h>
using namespace std;

int main(void) {
    bool b[9] = { };
    bool c[9] = { };
    int n, can = 0, sum = 0, k = 0;
    cin >> n;
    int a[305] = { };
    for(int L = 0; L < n; L++) 
        cin >> a[L];

    while(k < n && can < 9) {
        if(a[k] != -1) {
            if(!b[a[k] - 1]) {
                b[a[k] - 1] = true;
                c[a[k] - 1] = true;
                can++;
            }
        }

        if(k >= 12) {
            if(b[a[k - 12] - 1] && a[k - 12] != -1) {
                b[a[k - 12] - 1] = false;
                can--;
            }
        }
        k++;
    }

    if(can >= 9) 
        cout << "perfect" << endl;
    else 
	{
        if(k >= n) {
            for(int i = 0; i < 9; i++) 
                if(c[i]) 
                    sum += i + 1;
            cout << sum << endl;
        }
    }

}
