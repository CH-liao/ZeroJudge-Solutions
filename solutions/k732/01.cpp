#include <bits/stdc++.h>

using namespace std;

int main()  {
    int x,y;
    cin>>x>>y;
    int arr[x][y];
    for (int i=0;i<x;i++){
        for (int j=0;j<y;j++){
            cin>>arr[i][j];
        }
    }
    vector <pair<int, int> > ans;
    
    for(int i=0;i<x;i++){
        for (int j=0;j<y;j++){
            int sum = 0;

            for(int ii=0;ii<x;ii++){
                for(int jj=0;jj<y;jj++){
                    if (abs(ii - i) + abs(jj - j) <= arr[i][j]) {
                        sum += arr[ii][jj];
                    }
                }
            }
            if(arr[i][j]==sum%10){
                ans.push_back({i,j});
            }
        }
    }
cout<<ans.size()<<endl;
for(auto e:ans){
    cout<<e.first<<" "<<e.second<<'\n';
 
}
}
