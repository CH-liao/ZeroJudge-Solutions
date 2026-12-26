#include <bits/stdc++.h>
using namespace std;

int main()
{
	long long a , b;
	vector<pair<long long,long long> > vec;
	while(cin >> a >> b)
	{
		vec.push_back({a,b});
	}
	sort(vec.begin() , vec.end() );
	long long sum = 0;
	for(int i=vec.size()-1 ; i>=0; i--){
		cout << vec[i].first << "\345\205\203\351\210\224\347\245\250\345\205\261\346\234\211" << vec[i].second << "\345\274\265" << endl;
		sum += vec[i].first * vec[i].second;
	}
	cout << "\347\270\275\345\205\261\346\234\211" << sum << "\345\205\203" ;
	
}
