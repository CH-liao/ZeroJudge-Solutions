#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    stack <int> a;
    while(n--){
        int k;
        cin >> k;
        if(k == 1){
            int z;
            cin >> z;
            a.push(z);
        }
        else if(k == 2){
            if(a.size() == 0)
                cout << "-1" <<endl;
            else
                cout << a.top() << endl;
        }
        else if(k == 3){
            if(a.size() != 0)
                a.pop();
        }
        
    }
}
