#include<stdio.h>
int main(){
    char s[50],*p;
    int count=0,i;
    printf("enter the string");
    gets(s);
    p=s;
    for(i=0;s[i]!='\0';i++){
        switch(*(p+i)){
            case 'a' : 
            count=count+1;
            break;
            case 'e' : 
            count=count+1;
            break;
            case 'i' : 
            count=count+1;
            break;
            case 'o' : 
            count=count+1;
            break;
            case 'u' : 
            count=count+1;
            break;


        }
    }
    printf("no of vowels in given string=%d",count);
    return 0;
}