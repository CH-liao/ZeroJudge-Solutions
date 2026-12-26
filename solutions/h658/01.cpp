#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x,y;
    cin >> x >> y;
    int n;
    cin >> n;
    int ansx = -1,ansy = -1;
    int min = INT_MAX;
    while(n--){
        int nx , ny;
        cin >> nx >> ny;
        if(pow(abs(x-nx) , 2 ) + pow(abs(y-ny) , 2) < min){
            min = pow(abs(x-nx) , 2 ) + pow(abs(y-ny) , 2) ;
            ansx = nx;
            ansy = ny;
        }
        
    }
    cout << ansx << " " << ansy;
}
