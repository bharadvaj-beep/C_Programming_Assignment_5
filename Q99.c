#include<stdio.h>
int main(){
    FILE *p;
    p=fopen("abc.txt","r");
    char s[50],ch;
    int count=0 ;
    fscanf(p,"%s",s);
    printf("%s\n",s);
    rewind(p);
    while((ch=fgetc(p))!=EOF){
       //ch=fgetc(p);
       switch(ch){
        case 'a':count=count+1;
        break;
         case 'e':count=count+1;
        break;
         case 'i':count=count+1;
        break;
         case 'o':count=count+1;
        break;
         case 'u':count=count+1;
        break;
       }
    }
    printf("no of vowels =%d",count);
    return 0;
}