#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    int k=0;
    while(cin >> n >> m && n != 0 && m != 0){
	k++;
    vector <vector <char>> a(n,vector<char> (m) );
    
    for(int i=0 ; i<n ; i++)
        for(int j=0 ; j<m ; j++)
            cin >> a[i][j];
        
    int b[n][m];
    memset(b , 0 , sizeof(b));
    
    for(int i=0 ; i<n ; i++)
    	for(int j=0 ; j<m ; j++){
    		if(a[i][j] == '*'){
				if(i > 0)
                    b[i-1][j]++;
                    
                if(i < n-1)
                    b[i+1][j]++;
                
                if(j > 0)
                    b[i][j-1]++;
                
                if(j < n-1)
                    b[i][j+1]++;
                
                if(i > 0 && j > 0)  
                    b[i-1][j-1]++;
                if(i > 0 && j < n-1)
                    b[i-1][j+1]++;
                if(i < n-1 && j > 0)
                    b[i+1][j-1]++;
                if(i < n-1 && j < n-1)
                    b[i+1][j+1]++;
			}
		}
		
		cout << "Field #" << k <<":" << endl;
		
		for(int i=0 ; i<n ; i++){
			for(int j=0 ; j<m ; j++){
				if(a[i][j] == '*')
					cout << "*";
				else
					cout << b[i][j];
			}
			cout << endl;
		}
	}

}
