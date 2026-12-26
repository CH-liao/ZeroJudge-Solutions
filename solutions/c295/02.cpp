#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int>mi;
    int total=0;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        mi.push_back(*max_element(arr[i],arr[i]+m));
        total+=mi[i];
    }
    cout<<total<<'\n';
    vector<int>ans;
    bool a= false;
    for(auto e:mi){
        if(total%e==0){
            a= true;
            ans.push_back(e);
        }
    }
    if (a){
        for(int i=0;i<ans.size()-1;i++){
            cout<<ans[i]<<' ';
        }
        cout<<ans.back();
    } else{
        cout<<"-1";
    }


}
