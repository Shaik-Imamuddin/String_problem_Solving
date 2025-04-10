#include<iostream>
using namespace std;

int main(){
    string str;
    getline(cin,str);

    int count=0,isWord=0;

    for(int i=0;str[i]!='\0';i++){
        if(str[i]!=' ' && isWord==0){
            count++;
            isWord=1;
        }
        else if(str[i]==' ')
            isWord=0;
    }
    cout<<count;
    return 0;
}