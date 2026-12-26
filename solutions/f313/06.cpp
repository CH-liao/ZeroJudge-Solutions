#include <bits/stdc++.h>
using namespace std;
int R,C,k,m;
int city[50][50],outflow[50][50];
void f(){
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++){
			if(city[i][j]==-1)  outflow[i][j]=-1;
			else outflow[i][j]=city[i][j]/k;
		}
	}
	for(int i=0;i<R;i++){
		for(int j=0;j<C;j++){
			if(outflow[i][j]==-1)
				continue;
			if(i>0 && outflow[i-1][j]!=-1){
				city[i][j]+=outflow[i-1][j];
				city[i][j]-=outflow[i][j];
			}
			if(i<R-1 && outflow[i+1][j]!=-1){
				city[i][j]+=outflow[i+1][j];
				city[i][j]-=outflow[i][j];
			}
			if(j>0 && outflow[i][j-1]!=-1){
				city[i][j]+=outflow[i][j-1];
				city[i][j]-=outflow[i][j];
			}
			if(j<C-1 && outflow[i][j+1]!=-1){
				city[i][j]+=outflow[i][j+1];
				city[i][j]-=outflow[i][j];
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
