// #include<bits/stdc++.h>
#include <iostream>
#include <vector>
#include <cmath>
#include <sstream>
#include <algorithm>

using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    if (b == 0 || a % b == 0)
    {
        cout << "OK!";
    }
    else
    {
        cout << a % b;
    }

}
