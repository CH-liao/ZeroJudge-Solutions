#include <bits/stdc++.h>
using namespace std;

int n , m , k;
vector<pair<int,int> > bump; //即將爆炸的座標
vector<pair<int,int> > save; //即將差炸店的座標
	
int main()
{
	cin >> n >> m >> k;
	vector<vector<int> > MAP(n,vector<int>(m , 0)); //1代表有炸彈 
	vector<int> r(k) , c(k) , s(k) , t(k); //當=-1代表魔王死亡 
	
	for(int i=0 ; i<k ; i++)
	{
		cin >> r[i] >> c[i] >> s[i] >> t[i];
		MAP[r[i]][c[i]] = 1;	
	}
	

	int now = k; //場上的魔王數量
	while(now != 0)
	{
		for(int i=0 ; i<k ; i++)
		{
			if(r[i] == -1 && c[i] == -1)  //當魔王已死亡則跳過
			 	continue;
			r[i] += s[i];
			c[i] += t[i];
			if(r[i] < 0 || c[i] < 0 || r[i] >= n || c[i] >= m)
			{
				r[i] = -1;
				c[i] = -1;
				now --; //又死亡一個 
			}
		}		//處理移動
		 
		for(int i=0 ; i<k ; i++)
		{
			if(r[i] == -1 && c[i] == -1)
				continue;
			if(MAP[r[i]][c[i]] == 1)
			{
				now --; //又死亡一個
				save.push_back(make_pair(r[i],c[i])); 
				r[i] = -1;
				c[i] = -1;
				
			}
			else //沒踩到炸彈 
			{
				bump.push_back(make_pair(r[i] , c[i]));
			} 
		}
		
		for(auto &s : bump)
			MAP[s.first][s.second] = 1;
		for(auto &s : save)
			MAP[s.first][s.second] = 0;	
		bump.clear();
		save.clear();
	} 
	 
	int ans = 0;
	for(int i=0 ; i<n ; i++)
		for(int j=0 ; j<m ; j++)
			if(MAP[i][j] == 1)
				ans ++;
	cout << ans;			
}
