#include <bits/stdc++.h>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        cout << line << endl;   
        string filtered;
        for (char c : line) 
            if (isalnum(c)) 
                filtered += tolower(c);
        string reversed = filtered;
        reverse(reversed.begin(), reversed.end());
        if (filtered == reversed)
            cout << "-- is a palindrome" << endl;
        else
            cout << "-- is not a palindrome" << endl;
    }
   
}
