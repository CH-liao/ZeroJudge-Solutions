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
                // If k = 1, push x onto the stack

            case 2:
                if(stk.empty()) printf("-1\n");
                else printf("%d\n", stk.top());
                break;
                // If k = 2, print the top value or -1 if the stack is empty

            case 3:
                if(!stk.empty()){
                stk.pop();
                break;
                }
                // If k = 3 and the stack is nonempty, pop the top value
        }
    }
    return 0;
}
