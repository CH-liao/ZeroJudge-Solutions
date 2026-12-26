#include <bits/stdc++.h>
using namespace std;

int main()
{
	string a;
	cin >> a;
	int pass = 0;
	int num = 0;
	int eng = 0;
	int ans=0;
	int mx = INT_MIN;
	
	for(int i=0 ; i<a.length() ; i++){
		if(isdigit(a[i])){
			num ++;
			if (i != 0 && isdigit(a[i - 1])) {
				pass++;
			}
		}
		if(isalpha(a[i]))
			eng ++;
	}
	
	ans+=num*2 + eng*3 + a.size()*3;
	if(num > 0 && eng > 0  && a.size() >= 8)
		ans+=10;  // Apply the score bonus
	else
		ans -= 5;
		
	if(num == 0)
		ans -=eng;
	else if(eng == 0)
		ans -= num;	 
	ans -= pass*2;
		
	cout << ans;
		
 }
