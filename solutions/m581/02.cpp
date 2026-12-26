#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i=0 ; i<n ; i++)
        cin >> a[i];
        
    vector <int> op;
    for(int i=0 ; i<10000000 ; i++){
        int z;
        cin >> z;
        if(z == 0)
            break;
        op.push_back(z);
    }
    
    int t = 0;
    for(int i=0 ; i<op.size() ; i++){
        if(a[ op[i]-1 ] != 2)
            a[ op[i]-1 ] = 2;
        else if(a[ op[i]-1 ] == 2){
            t = 1;
            break;
        }
    }
    if(t == 1)
        cout << "Wrong";
    else{
        for(int i=0 ; i<n ; i++)
            if(a[i] == -1)
                t = 1;
        if(t == 1)
            cout << "Werewolves";
        else 
            cout << "Townsfolk" ;
    }
    
    
}
