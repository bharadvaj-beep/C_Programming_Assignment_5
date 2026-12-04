#include<stdio.h>
int main(){
    int *p,a[5]={2,3,67,90,5},i;
    p=a;
    for(i=0;i<5;i++){
        if(*p<a[i]){
            p=&a[i];
        }
    }
    printf("maximum of all numbers=%d",*p);
    return 0;
}