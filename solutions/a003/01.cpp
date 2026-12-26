#include <iostream>

using namespace std;

int main()
{
    int M,D,S;
    cin>>M>>D;
    S=(M*2+D)%3;
    if(S==0)
        cout<<"\346\231\256\351\200\232";
    if(S==1)
        cout<<"\345\220\211";
    if(S==2)
        cout<<"\345\244\247\345\220\211";
        

    return 0;
}
