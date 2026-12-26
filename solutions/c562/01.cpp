#include<iostream>
#include<string>
using namespace std;

int main()
{
    string n;

    while(cin >> n){
        int sum = 0;
        for(size_t i = 0; i < n.size(); i++){
            if(n[i] == '0' || n[i] == '6' || n[i] == '9')
                sum++;
            else if(n[i] == '8')
                sum += 2;
        }
        cout << sum << endl;
    }
    return 0;
}
