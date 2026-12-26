#include <iostream>
#include <vector>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    long long n;
    cin >> n;
    
    vector<long long> a(n + 1); // Use a vector to allocate memory dynamically
    
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    
    // Build the prefix sum table
    vector<long long> prefix_sum(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        prefix_sum[i] = prefix_sum[i - 1] + a[i];
    }
    
    int t;
    cin >> t;
    
    while (t--) {
        long long c, b;
        cin >> c >> b;
        
        // Query the range sum
        long long sum = prefix_sum[b] - prefix_sum[c - 1];
        
        cout << sum << "\n";
    }
    
    return 0;
}
