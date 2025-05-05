#include<iostream>
using namespace std;

int main(){

    string str1,str2;
    cin>>str1>>str2;

    if(str1.length() != str2.length()){
        cout<<"Not Equal";
        return 0;
    }

    for(int i=0;i<str1.length();i++){
        if(str1[i]!=str2[i]){
            cout<<"Not Equal";
            return 0;
        }
    }
    cout<<"Equal";
    return 0;
}