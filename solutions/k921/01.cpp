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
		cout << vec[i].first << "元鈔票共有" << vec[i].second << "張" << endl;
		sum += vec[i].first * vec[i].second;
	}
	cout << "總共有" << sum << "元" ;
	
}
