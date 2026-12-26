#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int N, E;
    while(cin >> N && N != -1) { 
        cin >> E;
        int sum = E * N, ans = 0; 
        while(sum > 0) { 
            ans++; 
            sum -= N; 
            if(sum > 0) { 
                int fullW = sum / E; 
                if(sum % E != 0) { 
                    fullW++;
                }
                N = min(N, fullW); 
            }
        }
        cout << ans << "\n"; 
    }
}
