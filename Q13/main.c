#include<stdio.h>

int main(){

    char str[100];
    scanf("%s",str);

    int freq[256] = {0};

    for(int i=0;str[i]!='\0';i++){
        freq[str[i]]++;
    }

    int maxFreq = 0;
    char maxChar;

    for(int i=0;str[i]!='\0';i++){
        if(freq[str[i]]>maxFreq){
            maxFreq = freq[str[i]];
            maxChar = str[i];
        }
    }
    printf("%c",maxChar);
    return 0;
}