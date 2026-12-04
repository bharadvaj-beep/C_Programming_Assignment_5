#include<stdio.h>
int main(){
    int*p;
    int a[5]={1,2,3,4,5},b[5],i;
    p=a;
    for(i=0;i<5;i++){
        b[i]=*(p+i);
        printf("%d ",b[i]);
    }
    return 0;
}