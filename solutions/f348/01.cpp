#include <bits/stdc++.h>
using namespace std;

bool judge(int n){
    while(n > 0){
        int a = n%10;
        if(a % 2 != 0)  
            return 0;
        n /= 10;
    } 
    return 1;
}

int main()
{
    int n;
    cin >> n;
    int n1 = 0;  // A number below n with only even digits
    int n2 ;
    if(judge(n))
        cout << "0";
    else{
        for(int i=2 ; i<n ; i++){
            if(judge(i))
                n1 = max(n1 , i);
        }
        
        for(int i=n ; i<INT_MAX ; i++)
            if(judge(i)){
                n2 = i;
                break;
            }
            
        if(n - n1 > n2 - n)
            cout << n2 - n;
        else
            cout << n-n1;
                
    }
   
   
   
   
    
}
