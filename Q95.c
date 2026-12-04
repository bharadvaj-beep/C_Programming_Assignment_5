#include<stdio.h>
struct employee {
    int number;
    char name[50];
    int salary;
};
int main(){
     int n,i;
     printf("enter the total no of employee(not greater than 50)");    
     scanf("%d",&n);
     if(n==50){
        printf("invalid value of n");
     }
     else{
     struct employee s[n],*p;
     p=s;
     for(i=0;i<n;i++){
        printf("enter the information of %d employee",i+1);
        scanf(" %d%s%d",&(*(p+i)).number,(*(p+i)).name,&(*(p+i)).salary);
     }
     for(i=0;i<n;i++){
        printf("details of employee %d:\nemployee number:%d\nemployee name:%s\nemployee salary:%d\n\n",i+1,(*(p+i)).number,(*(p+i)).name,(*(p+i)).salary);
     }
     return 0;
}}