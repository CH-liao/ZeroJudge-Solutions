#include <iostream>

using namespace std;

int main()
{
    int M;
    while(cin>>M)
    if(M%4==0 && M%100!=0 || M%400==0)
        cout<<"閏年"<<endl;
    else
        cout<<"平年"<<endl;
    
        

    return 0;
}
