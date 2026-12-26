#include <bits/stdc++.h>
//#include <
using namespace std;

int main()
{	
	int m,n,k,x,y=0;
	cin>>m>>n>>k;
	char a[m][n];
	int op[k];
	vector <char> ans;
	x=m-1;                                      //00 01 02
											  //10 11 12
	for(int i=0;i<m;i++)
		for(int j=0;j<n;j++)
			cin>>a[i][j];
		
	for(int i=0;i<k;i++){
		cin>>op[i];                    // 0 up right, 1 right, 2 down right, 3 down left, 4 left, 5 up left
			switch(op[i]){             //X-1       y+1    x+1 y+1       x+1        y-1          x-1 y-1
  				case 0:
					if(x > 0)
						x=x-1;
					break;
				case 1:
					if(y<n-1)
						y=y+1;
					break;
				case 2:
					if(x<m-1 && y<n-1){
						x=x+1;
						y=y+1;
				    }
					break;
				case 3:
					if(x<m-1)
						x=x+1;
					break;
				case 4:
					if(y>0)
						y=y-1;
				break;
				case 5:	
					if(x>0 && y>0){
						x=x-1;
						y=y-1;
					}
					break;	
			}
			ans.push_back(a[x][y]);
}

		for(int i=0;i<ans.size();i++)
			cout<<ans[i];
			
		sort(ans.begin(),ans.end());

	//int a[5] = {1, 3, 4, 3, 4};
    //int a[5] = {1, 3, 3, 4, 4};
    int p = 1;
    for (int i=0 ; i<ans.size()-1 ; i++)
        if (ans[i] != ans[i+1])
            p ++;
    cout << "\n" << p;
}
