#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int I;
    while (cin >> I && I != 0) 
	{
        string B = bitset<32>(I).to_string();
        B = B.substr(B.find('1'));
        int count = 0;
        for (char c : B) 
            if (c == '1') 
                count++;
        cout << "The parity of " << B << " is " << count << " (mod 2)." << endl;
    }
}
