#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(getline(cin,s) && s != "-1")
	{
        stringstream ss(s);
        vector<int>v;
        int n;
        for(int i=0;ss>>n;i++)
            v.push_back(n);
        vector<int>ans(v.size(),0);
        for(int i=0;i<v.size();i++)
		{
            int cnt=0;
            for(int j=0;j<ans.size();j++)
			{
                if(ans[j]==0)
                    cnt++;
                if(cnt==v[i]+1){
                    ans[j]=i+1;
                    break;
                }
            }
        }
        for(int i:ans){
            if(i==0) break;
            else cout<<i<<" ";
        }
        cout<<"\n";
    }
}
