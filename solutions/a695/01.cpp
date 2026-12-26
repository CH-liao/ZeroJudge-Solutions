#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    int n;  
    while(cin >> n) {
        double sq = sqrt(n);
        for(int i=2; i<=sq; i+=(i==2?1:2))
            if(n%i==0) {
                cout << n/i << endl; 
                break;
            }
    }
}
