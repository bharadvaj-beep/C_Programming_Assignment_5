#include<stdio.h>
#include<string.h>
int main(){
    char s[50],*p;
    int l;
    printf("enter the string");
    gets(s);
    l=strlen(s);
    p=s;
    int count=1;
    for(int i=1;i<l-1;i++){
        if(*(p+i-1)==' '&&*(p+i)!=' '&&*(p+1+i)){
            count=count+1;
        }
    }
    printf("no of words =%d",count);
    return 0;
}