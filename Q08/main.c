#include<stdio.h>

int main(){

    char str1[100];
    char str2[100];

    scanf("%s",str1);
    scanf("%s",str2);

    int i=0;

    while(str1[i]!='\0' && str2[i]!='\0'){
        if(str1[i]!=str2[i]){
            printf("Not Equal");
            return 0;
        }
        i++;
    }
    if(str1[i]=='\0' && str2[i]=='\0')
        printf("Equal");
    else
        printf("Not Equal");
    return 0;
}