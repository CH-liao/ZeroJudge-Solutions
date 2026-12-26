#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector <int> values;

int main ( void ) {
int n, input;

while ( cin >> n ) {
for ( int i = 0; i < n; ++i ) {
cin >> input;
values.push_back ( input );
}

sort ( values.begin(), values.end() );
int cnt = 0;

for ( int i = 0; i < n; ++i ) {
++cnt;

if ( i + 1 == n || values[i + 1] != values[i] ) {
cout << values[i] << " " << cnt << endl;
cnt = 0;
}
}

values.clear();
}

return 0;
}
