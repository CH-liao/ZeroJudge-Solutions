#include <bits/stdc++.h>
using namespace std;

int main()
{
	string a , b;
	while(cin >> a >> b)
	{
		int ch1[26] = {0};
		int ch2[26] = {0};
		for(int i=0 ; i<a.length() ; i++)
			ch1[a[i] - 'a'] ++;
		for(int i=0 ; i<b.length() ; i++)
			ch2[b[i] - 'a'] ++;
			
		for(int i=0 ; i<26 ; i++)
			ch2[i] = min(ch1[i] , ch2[i]);
			
		for(int i=0 ; i<26 ; i++)
		{
			if(ch2[i] != 0){
				for(int j=0 ; j<ch2[i] ; j++)
					cout << (char)(i+'a');
			}
		}			
			
		cout << endl;
	}
}
