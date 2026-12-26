#include <iostream>
 using namespace std;
 int main()
 {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    long long int a,b1,b2,b3,b4,t=0,i;
        while(cin>>a){
            for(int i=0;i<a;i++){
            cin>>b1>>b2>>b3>>b4;                      
            t=b1*8+b2*4+b3*2+b4;
            // cout<<b1<<"\343\200\200"<<t;
            switch(t){
                case(5):
                cout<<"A"; break;
                case(7):
                cout<<"B"; break;
                case(2):
                cout<<"C"; break;
                case(13):
                cout<<"D"; break;
                case(8):
                cout<<"E"; break;
                case(12):
                cout<<"F"; break;} }
            cout<<"\n";
        }
    }
