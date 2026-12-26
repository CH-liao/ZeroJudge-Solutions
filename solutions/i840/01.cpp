#include <iostream>
using namespace std;
int main()
{
    char a[5][5];
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++)
        cin>>a[i][j];
    }
    for(int i=0;i<5;i++) cout<<a[i][0];
    cout<<endl;
      for(int i=0;i<5;i++) cout<<a[i][1];
    cout<<endl;
      for(int i=0;i<5;i++) cout<<a[i][2];
    cout<<endl;
      for(int i=0;i<5;i++) cout<<a[i][3];
    cout<<endl;
      for(int i=0;i<5;i++) cout<<a[i][4];
    cout<<endl;
}
