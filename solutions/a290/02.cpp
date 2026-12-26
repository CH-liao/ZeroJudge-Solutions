#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(0);
  	cin.tie(0);
	int n , m;
	while(cin >> n >> m){
	int visit[801];
	memset(visit , 0 , sizeof(visit));
	vector<vector<int> > a(801);
	for(int i=0 ; i<m ; i++)
	{
		int c , v;
		cin >> c >> v;
		if(c != v)
			a[c].push_back(v);
	}
	int A , B;
	cin >> A >> B;
	bool ans = 0;
	queue <int> q;
	q.push(A);
	visit[A] = 1;
	while(! q.empty())
	{
		int x = q.front();
		q.pop();
		
		if(x == B){
			ans = 1;
			break;
		} 
		
		for(int i:a[x]){
			if(visit[i] == 0){
				q.push(i);
				visit[i] = 1;
			}
		}
	}
	
	if(ans == 0)
		cout << "No!!!" << endl;
	else
		cout << "Yes!!!" << endl;
	
	
	}
}
