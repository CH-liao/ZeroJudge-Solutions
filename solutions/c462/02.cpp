#include <bits/stdc++.h>
using namespace std;

int main()
{
    int k;
    string str;
    int index = 0, len = 0, maxlen = 0;
    if (!(cin >> k >> str)) return 0;
    vector<int> countt(str.size(), 0);
    countt[0] = 1;

    for( size_t i=1 ; i<str.size() ; i++) {
        if( islower(static_cast<unsigned char>(str[i])) != islower(static_cast<unsigned char>(str[i-1])) )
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

    cout << maxlen << '\n';
}
