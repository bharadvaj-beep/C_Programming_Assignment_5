#include<stdio.h>
#include<string.h>
void keyword(char s[50]){
    FILE*p;
    int a,count=0;
    char x[50];
    p=fopen("abc.txt","r");
    while(!feof(p)){
     fscanf(p,"%s",x);
      a=strcmp(x,s);
      if(a==0){
        count=count+1;
      }
    }
    printf("occurrences of  %s keyword is %d\n",s,count);
}
void search(char s[50]){
    FILE*p;
    p=fopen("abc.txt","r");
    int count=0,a;
    char x[50];
    while(!feof(p)){
        fscanf(p,"%s",x);
        a=strcmp(x,s);
        if(a==0){
            count=1;
        }
    }
    if(count==1){
        printf("%s keyword is present in program\n",s);
    }
    else{
        printf("%s keyword is not present in program\n",s);
    }
}
int main(){
    FILE *p;
    char ch;
    int count=0;
    p=fopen("abc.txt","r");
    while(!feof(p)){
        ch=fgetc(p);
        printf("%c",ch);
        count=count+1;
    }
   printf("\n no ofcharacters= %d\n",count);
    keyword("int");
    keyword("if");
    search("int");
    search("if");
    return 0;
}