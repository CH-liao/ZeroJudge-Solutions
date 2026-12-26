#include <iostream>

using namespace std;

long long gcd(long long a, long long b) {
    return (b == 0 ? a : gcd(b, a % b));
}

int main() {
    long long n, ans, tmp;
    
    while(cin >> n) {
        cin >> ans;
        
        for (int i = 1 ; i < n ; i++) {
            cin >> tmp;
            ans = gcd(ans, tmp);
        }
        
        cout << ans << "\n";
    }
}
