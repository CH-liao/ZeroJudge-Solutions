#include <bits/stdc++.h>
using namespace std;

int main()
{
	int A , B , C;
	cin >> A >> B >> C;
	int a[A];
	int b[B];
	int c[C];
	int sum[3];
	sum[0] = (A-1) * 2;
	sum[1] = (B-1) * 2;
	sum[2] = (C-1) * 2;
	for(int i=0 ; i<A ; i++)
	{
		cin >> a[i];
		sum[0] += a[i] * 3;
	}
	for(int i=0 ; i<B ; i++)
	{
		cin >> b[i];
		sum[1] += b[i] * 3;
	}
	for(int i=0 ; i<C ; i++)
	{
		cin >> c[i];
		sum[2] += c[i] * 3;
	}
	int min = INT_MAX , t;
	for(int i=0 ; i<3 ; i++)
	{
		if(sum[i] < min)
		{
			min = sum[i];
			t = i;
		}
	}
	cout << t+1 << " " << min;
	
	 
	 
}
