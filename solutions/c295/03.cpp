#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int b[n];
    for(int j=0;j<n;j++){
        int a[m];
        for(int i=0;i<m;i++){
            cin>>a[i];
            b[j]=*max_element(a,a+m);}
    }
    int sum=0;
    for(int i=0;i<n;i++)
        sum+=b[i];
    cout<<sum<<endl;
    int t=0;
    
    
     vector <int> ans;
    for (int i=0 ; i<n ; ++i)
        if (sum % b[i] == 0) 
            t = true, ans.push_back(b[i]);

    for (int i=0 ; i<ans.size() ; ++i) {
        cout << ans[i];
        if (i != ans.size() - 1) 
            cout << " ";
    }
    
    if(t==0)
        cout<<"-1";
    return 0;
}
