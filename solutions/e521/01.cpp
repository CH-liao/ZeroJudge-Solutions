#include <iostream>
using namespace std;

int main(){
    int t, a, b, c;
    cin >> t;

    for(int i = 0; i < t; i++){
        cin >> a >> b >> c;
        if(a + b <= c || a + c <= b || b + c <= a)
            cout << "0" << endl;
        else {
    
            if(a == b || a == c || b == c)
                cout << "1 1" << endl;
            else
                cout << "1 0" << endl;
        }
    }

    return 0;
}
