#include <bits/stdc++.h>
using namespace std ;
int main() {
	string s;
	bool flag=false;
	while(cin>>s)
	{
		int n=0;
		for(size_t i=0;i<s.size(); i++)
		{
			if(i%2) n-=s[i]-'0';
			else n+=s[i]-'0';
		}
		cout<<n<<endl;
		flag=true;
	}
	if(flag==false) cout<<"I finish the homework.\n";
}
