#include <bits/stdc++.h>
using namespace std;
int R,C,k,m;
int city[50][50],data[50][50];
void f(){                                                     
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++){
			if(city[i][j]==-1)  data[i][j]=-1;          //R=2 C=3 k=4 m=1
			else data[i][j]=city[i][j]/k;               //00 01 02 
		}	                                            //10 11 12
	} // Count the people moving out
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++){
			if(data[i][j]==-1) 
				continue;
			if(i>0 && data[i-1][j]!=-1){
				city[i][j]+=data[i-1][j];
				city[i][j]-=data[i][j];
			}
			if(i<R-1 && data[i+1][j]!=-1){
				city[i][j]+=data[i+1][j];
				city[i][j]-=data[i][j];
			}
			if(j>0 && data[i][j-1]!=-1){
				city[i][j]+=data[i][j-1];
				city[i][j]-=data[i][j];
			}
			if(j<C-1 && data[i][j+1]!=-1){
				city[i][j]+=data[i][j+1];
				city[i][j]-=data[i][j];
			}
 			
		}	
	}  	
}
int main(){
	cin>>R>>C>>k>>m;
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++)
			cin>>city[i][j];
	}
	while(m--)
		f(); 
	int mx=-100000000,mn=100000000;
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++){
			if(city[i][j]==-1) 
				continue;
			mx=max(mx,city[i][j]);
			mn=min(mn,city[i][j]);
		}
	}
	cout<<mn<<endl<<mx;
	
}
