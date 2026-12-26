#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,m;
    cin>>n>>m;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    vector<int>r;
    int mm=INT_MIN;
    int ans=0;
    for(int i=0;i<n;i++){
        mm=INT_MIN;
        for(int j=0;j<m;j++){
            if (arr[i][j]>mm){
                mm=arr[i][j];
            }
        }
        r.push_back(mm);
        ans+=mm;
    }
    bool what = false;
    vector <int> tem;
    for(auto e:r){
        if (ans%e==0){
            tem.push_back(e);
            what=true;
        }
    }
    
    if(what){
        cout<<ans<<'\n';
        for (int i=0 ; i<tem.size() ; i++) {
            cout << tem[i];
            if (i != tem.size() - 1) cout << ' '; 
        }
    } else{
        cout<<ans<<'\n'<<"-1";
    }
}
