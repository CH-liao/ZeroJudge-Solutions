#include <bits/stdc++.h>
using namespace std;

int main()
{
    double a;
    cin >> a;
    if(a < 15.00) 
        cout << "20";
    else if(a < 15.50)
        cout << "15";
    else if(a < 16)
        cout << "10";
    else if(a < 16.5)
        cout << "7";
    else if(a < 17)
        cout << "3";
    else if(a <17.43)
        cout << "1";
    else    
        cout << "0";
}
