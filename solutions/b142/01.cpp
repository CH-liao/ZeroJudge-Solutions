#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        string a,name;
        int max=0,sum=0;
        while(n--){
            int b,c,f,temp=0;
            char d,e;
            cin>>a>>b>>c>>d>>e>>f;
            if(b>80 && f>0) temp+=8000;
            if(b>85 && c>80) temp+=4000;
            if(b>90) temp+=2000;
            if(b>85 && e=='Y') temp+=1000;
            if(c>80 && d=='Y') temp+=850;
            sum+=temp;
            if(temp>max)(name=a,max=temp);
        }
        cout<<name<<endl<<max<<endl<<sum<<endl;
    }
}
