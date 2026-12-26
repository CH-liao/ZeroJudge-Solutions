#include <bits/stdc++.h>
using namespace std;

int main()
{
	int b[10000],n;
	for(int c=0;c<=10000;c++)
	if(c==0 || c==1)
		b[c]=1;
	else
		b[c]=(b[c-2]+b[c-1])%2012;
	while(cin >> n)
		cout << b[n] << endl;
}
