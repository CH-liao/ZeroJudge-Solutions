#include <bits/stdc++.h>
using namespace std;

int m , n , h , r , c , t;
int now = 0 , maxnum = INT_MIN;
vector<vector<char> > MAP(101,vector<char>(101 , ' '));//@木樁 -橫線 |直線 +橫直線 

void add(int x , int y)
{	
	for(int i=x+1 ; i<m ; i++){
		if(MAP[i][y] == '@')
		{  
			for(int j=x+1 ; j<i ; j++){
				if(MAP[j][c] == ' ')
					MAP[j][c] = '|';
				if(MAP[j][c] == '-')
					MAP[j][c] = '+';
			}
			break;	
		}	
	}//往下連線 
	for(int i=x-1 ; i>=0 ; i--){
		if(MAP[i][y] == '@')
		{  
			for(int j=x-1 ; j>i ; j--){
				if(MAP[j][c] == ' ')
					MAP[j][c] = '|';
				if(MAP[j][c] == '-')
					MAP[j][c] = '+';
			}
			break;	
		}	
	}//往上連線 
	for(int i=y+1 ; i<n ; i++){
		if(MAP[x][i] == '@')
		{
			for(int j=y+1 ; j<i ; j++){
				if(MAP[x][j] == ' ')
					MAP[x][j] = '-';
				if(MAP[x][j] == '|')
					MAP[x][j] = '+';
			}
			break;	
		}
	}//往右連線
	for(int i=y-1 ; i>=0 ; i--){
		if(MAP[x][i] == '@')
		{
			for(int j=y-1 ; j>i ; j--){
				if(MAP[x][j] == ' ')
					MAP[x][j] = '-';
				if(MAP[x][j] == '|')
					MAP[x][j] = '+';
			}
			break;	
		}
	}//往左連線 
} 

void remove(int x , int y)
{
	for(int i=x+1 ; i<m ; i++){
		if(MAP[i][y] == '@')
		{  
			for(int j=x+1 ; j<i ; j++){
				if(MAP[j][c] == '|')
					MAP[j][c] = ' ';
				if(MAP[j][c] == '+')
					MAP[j][c] = '-';
			}
			break;	
		}	
	}//往下連線 
	for(int i=x-1 ; i>=0 ; i--){
		if(MAP[i][y] == '@')
		{  
			for(int j=x-1 ; j>i ; j--){
				if(MAP[j][c] == '|')
					MAP[j][c] = ' ';
				if(MAP[j][c] == '+')
					MAP[j][c] = '-';
			}
			break;	
		}	
	}//往上連線 
	for(int i=y+1 ; i<n ; i++){
		if(MAP[x][i] == '@')
		{
			for(int j=y+1 ; j<i ; j++){
				if(MAP[x][j] == '-')
					MAP[x][j] = ' ';
				if(MAP[x][j] == '+')
					MAP[x][j] = '|';
			}
			break;	
		}
	}//往右連線
	for(int i=y-1 ; i>=0 ; i--){
		if(MAP[x][i] == '@')
		{
			for(int j=y-1 ; j>i ; j--){
				if(MAP[x][j] == '-')
					MAP[x][j] = ' ';
				if(MAP[x][j] == '+')
					MAP[x][j] = '|';
			}
			break;	
		}
	}//往左連線
}

int total()		
{
	int sum = 0;
	for(int i=0 ; i<m ; i++)
		for(int j=0 ; j<n ; j++)
			if(MAP[i][j] != ' ')
				sum ++;
	return sum;			
}

int main()
{
	cin >> m >> n >> h;
   	while(h --)
   	{
   		cin >> r >> c >> t;
		if(t == 0)
		{
			MAP[r][c] = '@';	
			add(r , c);
		}
		else 
		{
			MAP[r][c] = ' ';
			remove(r , c);
		}
		 
		now = total();
		maxnum = max(maxnum , now); 	   
	}
	cout << maxnum << "\n" << now;
}
