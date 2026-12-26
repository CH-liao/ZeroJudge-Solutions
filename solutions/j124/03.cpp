#include <bits/stdc++.h>
using namespace std;
long long sum = 0;

void dfs(int last)
{
    int n;
    cin >> n;
    if (!n) 
		return;
    if (last) 
		sum += abs(n-last);
    if (n & 1){
        dfs(n);
        dfs(n);
        dfs(n);
    }
    else{
        dfs(n);
        dfs(n);
    }
}

int main()
{
    dfs(0);
    cout << sum;
}
