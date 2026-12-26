#include <bits/stdc++.h>
using namespace std;
 
int a[6][6];
int cnt[6];
 
int main() 
{
  
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) 
            cin >> a[i][j];
        cin >> cnt[i];
    }
 
    int p[6] = {1, 2, 3, 4, 5, 6};
 
    do {
        bool ok = true;
        for (int i = 0; i < 6; i++) {
            int tmp = 0;
            for (int j = 0; j < 6; j++) {
                if(p[j] == a[i][j]) tmp++;
            }
            if (tmp != cnt[i]) {
                ok = false;
                break;
            }
        }
        if (ok) {
            for (int i = 0; i < 6; i++) cout << p[i] << " \n"[i == 5];
            break;
        }
    }
    while (next_permutation(p, p + 6));
 
}
