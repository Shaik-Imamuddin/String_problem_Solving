#include<stdio.h>

int main(){
    char str[100],ch;
    scanf("%s\n",str);
    scanf("%c",&ch);

    int first=-1,last=-1;

    for(int i=0;str[i]!='\0';i++){
        if(str[i]==ch){
            if(first==-1)
                first=i;
            last=i;
        }
    }
    printf("%d %d",first,last);
    return 0;
}