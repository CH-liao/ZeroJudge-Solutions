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
                //若k=1，將x加入stack

            case 2:
                if(stk.empty()) printf("-1\n");
                else printf("%d\n", stk.top());
                break;
                //若k=2且stack是空的，輸出-1；若不是空的，輸出最上層的數

            case 3:
                if(!stk.empty()){
                stk.pop();
                break;
                }
                //若k=3且stack不是空的，刪除最上層的數
        }
    }
    return 0;
}
