#include<stdio.h>
#include<math.h>
int main(){
    int a,*p,b,c;
    printf("enter a number");
    scanf("%d",&a);
    p=&a;
    printf("square of a number=%.0f\ncube of a number=%.0f",pow(*p,2),pow(*p,3));
   return 0;
}