#include <bits/stdc++.h>
using namespace std;

int main()
{
    string n;
    cin >> n;
    int size = n.length();    // T -> A, A -> U, G -> C, C -> G
    for(int i=0 ; i<size ; i++){
        if(n[i] == 'T')
            n[i] = 'A';
        else if(n[i] == 'A')
            n[i] = 'U';
        else if(n[i] == 'G')
            n[i] = 'C';
        else if(n[i] == 'C')
            n[i] = 'G';
    }
    
    cout << n;
}
