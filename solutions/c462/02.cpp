#include <bits/stdc++.h>
using namespace std;

int main()
{
    int k;
    char str[100000] = {'0'};
    int countt[100000] = {1, 0};
    int index = 0, len = 0, maxlen = 0;
    cin >> k >> str;

    for( int i=1 ; i<strlen(str) ; i++) {
        if( islower(str[i]) != islower(str[i-1]) )
            index++;
        countt[index]++;
    }
    for( int i=0 ; i<=index ; i++ ) {
        if( countt[i] == k) {
            len+=k;
            if( len > maxlen )
                maxlen = len;
        }
        if( countt[i]>k ) {
            len+=k;
            if( len > maxlen )
                maxlen = len;
            len = k;
        }
        if( countt[i] < k) {
            if( len > maxlen )
                maxlen = len;
            len = 0;
        }
    }

    cout << maxlen;
}
