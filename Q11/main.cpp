#include<iostream>
using namespace std;

int main(){

    string str1;
    string str2;

    cin>>str1>>str2;

    if(str1.length()!=str2.length()){
        cout<<"Not Anagrams";
        return 0;
    }

    int freq[256] = {0};

    for(int i=0;i<str1.length();i++){
        freq[str1[i]]++;
    }

    for(int j=0;j<str2.length();j++){
        freq[str2[j]]--;
    }

    for(int i=0;i<256;i++){
        if(freq[i]!=0){
            cout<<"Not Anagrams";
            return 0;
        }
    }
    cout<<"Anagrams";
    return 0;
}