#include<stdio.h>
int main(){

    char str[100],och,nch;
    scanf("%s\n",str);  
    scanf("%c %c",&och,&nch);

    for(int i=0;str[i]!='\0';i++){
        if(str[i]==och)
            str[i]=nch;
    }
    printf("%s",str);
    return 0;
}