#include<stdio.h>
#include<string.h>
int main(){
    char s[50],*p,s1[50];
    printf("enter the string");
    gets(s);
    int l=strlen(s),i;
    p=&s[l-1];
    for(i=0;i<l;i++){
        s1[i]=*(p-i);
        printf("%c",s1[i]);
    }
   return 0;
}