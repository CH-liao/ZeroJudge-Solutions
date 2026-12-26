#include <bits/stdc++.h>
using namespace std;

int m , n , h , r , c , t;
int now = 0 , maxnum = INT_MIN;
vector<vector<char> > MAP(101,vector<char>(101 , ' '));// @ = post, - = horizontal, | = vertical, + = crossing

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
	}// Connect downward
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
	}// Connect upward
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
	}// Connect to the right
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
	}// Connect to the left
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
	}// Connect downward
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
	}// Connect upward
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
	}// Connect to the right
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
	}// Connect to the left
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
