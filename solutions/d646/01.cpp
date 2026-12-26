#include <bits/stdc++.h>
using namespace std;

long long g(long long a, long long b){
	while(b != 0){
		long long temp = b;
		b = a%b;
		a = temp;
	}
	return a;
}

int main()
{
	long long a, b;
	while(cin >> a >> b)
		cout << g(a , b) << endl;
}
