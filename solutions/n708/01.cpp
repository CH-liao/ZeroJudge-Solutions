#include <bits/stdc++.h>
using namespace std;
int a , b;
int t , n , m;
string op;
int d = 1;

int main()
{
	cin >> t;
	while(t --)
	{
		cin >> n;
		vector<vector<char> > M(n , vector<char> (n));
		for(int i=0 ; i<n ; i++)
			for(int j=0 ; j<n ; j++)
				cin >> M[i][j];
		cin >> m;
		while(m --)
		{	
			cin >> op;
			switch (op[0])
			{										//00 01 02    //10 11 12
				case 'r':							//10 11 12	  //00 01 02				
					cin >> a >> b;					//20 21 22
					a --;  b --;
					for(int i=0 ; i<n ; i++)
						swap(M[a][i] , M[b][i]);
					break;
				case 'c':
					cin >> a >> b;	
					a --; b --;
					for(int i=0 ; i<n ; i++)
						swap(M[i][a] , M[i][b]);
					break;
				case 'i':
					for(int i=0 ; i<n ; i++){
						for(int j=0 ; j<n ; j++){
							M[i][j] += 1;
							if(M[i][j] > '9')
								M[i][j] = '0';
						}
					}	
					break;
				case 'd':
					for(int i=0 ; i<n ; i++){
						for(int j=0 ; j<n ; j++){
							M[i][j] -= 1;
							if(M[i][j] < '0')
								M[i][j] = '9';
						}
					}
					break;
				case 't':
					for(int i=0 ; i<n ; i++)
						for(int j=i+1 ; j<n ; j++)
							swap(M[i][j] , M[j][i]);
					break;					
			}		
		}
		
		cout << "Case #" << d++ << endl;
		for(auto &row : M){
			for(auto &col : row)
				cout << col;
			cout << endl;	
		}
		cout << endl;
	}
}
