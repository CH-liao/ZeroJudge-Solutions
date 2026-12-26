#include<bits/stdc++.h>
using namespace std;
main(){
int a,c;
string b;
while(cin>>b){
    cin>>a;
    if(b=="Monday") c=1;
        if(b=="Tuesday") c=2;
            if(b=="Wednesday") c=3;
                if(b=="Thursday") c=4;
                    if(b=="Friday") c=5;
                        if(b=="Saturday") c=6;
                            if(b=="Sunday") c=7;
            if(a>7) c=c+(a%7);
            else c=c+a;
                            if(c>7) c=c-7;
                            if(c==1) b="Monday";
                            if(c==2) b="Tuesday";
            if(c==3) b="Wednesday";
                if(c==4) b="Thursday";
                    if(c==5) b="Friday";
                        if(c==6) b="Saturday";
                            if(c==7) b="Sunday";
                            cout<<b<<endl;
}
}
