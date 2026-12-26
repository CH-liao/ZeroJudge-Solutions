#include <bits/stdc++.h>
using namespace std;

const int MAX = 671064;

bool is_prime[MAX + 1];
void sieve() {
    fill(is_prime, is_prime + MAX + 1, true);
    is_prime[0] = is_prime[1] = false; 
    
    for (int i = 2; i * i <= MAX; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= MAX; j += i) {
                is_prime[j] = false;
            }
        }
    }
}

int main() {
    sieve();  
    int n;
    while (cin >> n) {
        if (n < 2) {
            cout << "It's not a prime!!!" << endl;
        } else if (is_prime[n]) {
            cout << "It's a prime!!!" << endl;
        } else {
            cout << "It's not a prime!!!" << endl;
        }
    }
    
    return 0;
}
