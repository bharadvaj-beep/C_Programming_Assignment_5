#include<stdio.h>
int main(){
    int i=0,count=0,count1=0;
    char *p,s[50]="good evening";
p=s;
while(*(p+i)!='\0'){
count=count+1;
if(*(p+i)!=' '){
    count1=count1+1;
}
i++;
}
printf("length of string with spaces=%d\n",count);
printf("length of string without spaces =%d",count1);
return 0;
}