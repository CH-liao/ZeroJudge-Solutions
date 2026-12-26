#include <bits/stdc++.h>
using namespace std;

int a , out , ans = 0 , nowout = 0;
string z;
vector<vector<int> > player(10);
bool base[4] = {0};

int convert(string z)
{
	if(z == "1B")	return 1;
	else if(z == "2B")	return 2;
	else if(z == "3B")	return 3;
	else if(z == "HR")	return 4;
	else	return 0;
}

void HR()
{
	int sum = 1;
	for(int i=1 ; i<4 ; i++)
		if(base[i] == 1){
			sum ++;
			base[i] = 0;
		}
	ans += sum;		
}

void R(int RR)
{
	for(int i=3 ; i>=1 ; i--){
		if(base[i] == 1){
			base[i] = 0;
			if(i + RR > 3)
				ans ++;
			else
				base[i+RR] = 1;
		}
	}
	base[RR] = 1;
}

int main()
{
	for(int j=1 ; j<=9 ; j++)
	{	
		cin >> a;
		for(int i=0 ; i<a ; i++){
			cin >> z;
			player[j].push_back( convert(z) );
		}
	}
	cin >> out;
	
	for(int j=0 ; j<1000; j ++){
		if(out == 0)
			break;
		for(int i=1 ; i<=9 ; i++){
			if(out == 0)
				break;
			switch (player[i][j])
			{
				case 0:
					nowout ++;
					out --;
					if(nowout == 3){
						for(int i=1 ; i<4 ; i++)
							base[i] = 0;
						nowout = 0;	
					}
					break;
				case 4:
					HR();
					break;
				case 1:
				case 2:
				case 3:
					R(player[i][j]);		
			}
		}	
	}

	cout << ans;	
}
