#include<iostream>
using namespace std;

int main(){

    string str;
    char och,nch;
    cin>>str;
    cin>>och>>nch;
    for(int i=0;i<str.length();i++){
        if(str[i]==och)
            str[i]=nch;
    }
    cout<<str;
    return 0;
}