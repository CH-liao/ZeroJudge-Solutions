#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    scanf("%d", &n);

    stack<int> stk;

    while(n--){
        int k;
        scanf("%d", &k);

        switch (k){
            case 1:
                int x;
                scanf("%d", &x);
                stk.push(x);
                break;

            case 2:
                if(stk.empty()) printf("-1\n");
                else printf("%d\n", stk.top());
                break;

            case 3:
                if(!stk.empty()){
                stk.pop();
                break;
                }
        }
    }
    return 0;
}
