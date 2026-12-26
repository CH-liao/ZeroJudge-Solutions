#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector <int> data;
    while(n--){
        int num;
        cin>>num;
        data.push_back(num);
    }
    
    sort( data.begin() , data.end() );
    for(int i=0;i<data.size()-1;i++)
        if(data[i] == data[i+1])
            data.erase(data.begin() + i--);
            
    cout<<data.size()<<endl;
    
    for(int i=0;i<data.size();i++)
        cout<<data[i]<<" ";
    
}
