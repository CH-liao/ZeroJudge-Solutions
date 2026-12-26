#include <iostream>
#include <string>
using namespace std;
bool CheckIfAlphabet(char Input){return (((Input>=65)&&(Input<=90))||((Input>=97)&&(Input<=122)));}
int main(){
    string Input;
    while(cin>>Input){
        if(Input==to_string(0)){break;}// <- Check for the end of input without writing if((Input[0]=='0')&&(Input.length()==1))
        int Sum = 0;
        for(int I=0;I<Input.length();I++){
            if(CheckIfAlphabet(Input[I])){Sum += (Input[I]<=93)?(Input[I]-'@'):(Input[I]-'`');}// <- See the ASCII table for why we use '@' and '`'.
             // Any value from 91 to 96 can replace 93 for the same reason.
            else{cout<<"Fail"<<'\n';goto Next;}// <- Use goto to skip to the next input, or use a Boolean flag.
        }
        cout<<Sum<<'\n';
        Next:{continue;}
    }
}
