#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    string a, b;
    while(cin >> a >> b && a != "STOP!!")
	{
        unordered_map<char, int> x, y;
        for(auto it: a) 
			x[it]++;
        for(auto it: b) 
			y[it]++;
        cout << (x == y ? "yes\n" : "no\n");
    }
}
