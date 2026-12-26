#include <bits/stdc++.h>
using namespace std;

int n;
int res[128];
bool used[128];

void dfs(int depth)
{
    int i;
    if (depth == n)
    {
    	cout << res[0];
    	for (i=1; i<n; i++)
    	{
    		cout << " " << res[i];
    	}
    	cout << "\n";
        return;
    }
    for (i=1; i<=n; i++)
    {
    	if (!used[i])
    	{
    		used[i] = true;
	    	res[depth] = i;
	        dfs(depth+1);
	        used[i] = false;
	    }
    }
}

int main()
{
    while (cin >> n)
    {
        dfs(0);
    }
    return 0;
}
