#include <iostream>

using namespace std;

int main()
{
    int M;
    while(cin>>M)
    if(M%4==0 && M%100!=0 || M%400==0)
        cout<<"\351\226\217\345\271\264"<<endl;
    else
        cout<<"\345\271\263\345\271\264"<<endl;
    
        

    return 0;
}
