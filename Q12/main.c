#include<stdio.h>

int main(){

    char str[100];
    scanf("%s",str);

    int freq[256]={0};

    for(int i=0;i<str[i]!='\0';i++){
        if(freq[str[i]]==0){
            printf("%c",str[i]);
            freq[str[i]]=1;
        }
    }
    return 0;
}