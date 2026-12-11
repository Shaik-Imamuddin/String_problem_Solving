#include<iostream>
using namespace std;

int main(){

    string str;
    char ch;

    cin>>str;
    cin>>ch;

    int first=-1,last=-1;

    for(int i=0;i<str.length();i++){
        if(str[i]==ch){
            if(last==-1)
                first=i;
            last=i;
        }
    }
    cout<<first<<last<<endl;
    return 0;
}