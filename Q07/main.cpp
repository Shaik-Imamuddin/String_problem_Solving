#include<iostream>
using namespace std;

int main(){

    string str;
    cin>>str;

    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a' && str[i]<='z')
            str[i] = str[i]-32;
    }
    cout<<str<<endl;
    for(int i=0;str[i]!='\0';i++){
        str[i] = str[i]+32;
    }
    cout<<str;
    return 0;
}