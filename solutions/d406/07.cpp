#include <bits/stdc++.h>
using namespace std;

const int dx[4]	= {0 , 1 , 0 , -1};					
const int dy[4]	= {1 , 0 , -1 , 0};					
int n , m , S , d = 0;
int x , y;
vector<vector<int>> MAP(101, vector<int>(101));
vector<vector<int>> ans(101, vector<int>(101, 0));

void bfs1()
{
	queue <pair<int , int> > q;
	q.push({x , y});
	int count = 1 , qsize ;
	
	while(! q.empty())
	{
		qsize = q.size();
		for(int i=0 ; i<qsize ; i++){
			
			pair<int , int> now;
			now = q.front();
			q.pop();
			
			for(int i=0 ; i<4 ; i++){		
				int nx = now.first + dx[i]; 
				int ny = now.second + dy[i];
				if(nx >= 0 && nx < n && ny >=0 && ny < m){
				
					if(MAP[ nx ][ ny ] == 1 && ans[ nx ][ ny ] == 0){
						ans[ nx ][ ny ] = count + 1;
						q.push({nx , ny }); 
					}
				
				}
			}
		}
		count ++;
	}
}

void bfs2()
{
 	queue <pair<int , int> > q;
	q.push({x , y});
	int count = 1 , qsize ;
	
	while(! q.empty())
	{
		qsize = q.size();
		for(int i=0 ; i<qsize ; i++){
			
			pair<int , int> now;
			now = q.front();
			q.pop();
			
			for(int i=0 ; i<3 ; i++){		
				int nx = now.first + dx[i]; 
				int ny = now.second + dy[i];
				if(nx >= 0 && nx < n && ny >=0 && ny < m){
				
					if(MAP[ nx ][ ny ] == 1 && ans[ nx ][ ny ] == 0){
						ans[ nx ][ ny ] = count + 1;
						q.push({nx , ny }); 
					}
				
				}
			}
		}
		count ++;
	}
}

int main()
{
	cin.sync_with_stdio(0);
    cin.tie(0);	cout.tie(0);
	while(cin >> S)
	{
		cin >> n >> m;
		for(int i=0 ; i<n ; i++)
		{
			for(int j=0 ; j<m ; j++){
				cin >> MAP[i][j];
				if(i == 0 && MAP[i][j] == 1){
					ans[i][j] = 1;
					x = i;	y = j;
				}
			}	
		}
		
		if(S == 1)
			bfs1();
		else if(S == 2)
			bfs2();
		// Format the output
		d ++;
		cout << "Case " << d << ":" << "\n";
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<m ; j++)
				cout << ans[i][j] << " ";
			cout << endl;
		}
		
		for (int i = 0; i < 101; i++){ 
			fill(ans[i].begin(), ans[i].end(), 0);
			fill(MAP[i].begin(), MAP[i].end() , 0);
	    }
    }
}
