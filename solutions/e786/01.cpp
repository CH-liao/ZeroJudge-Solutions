#include<iostream>
#include<string>

using namespace std;

int main()

{

    size_t i,i2,t=0;

    string s;

    if (!(cin >> s)) return 0;

    i2 = s.size() - 1;

    for(i=0; i<=i2; i++)

    {

        if(char(s[i])==char(s[i2-i]))

        {

            t++;

        }

    }

    if(i2%2==0)

        cout<<"NO";

    else if(t==(i2+1))

    {

        cout<<"YES"<<endl;

        for(i=0; i<=((i2+1)/2-1); i++)cout<<s[i];

 

    }

    else cout<<"NO";

}
