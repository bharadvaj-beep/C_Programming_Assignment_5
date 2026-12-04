#include<stdio.h>
int main(){
    FILE*p;
    int n,i,a,m;
    char s[50];
    printf("enter the total count of students");
    scanf("%d",&n);
    p=fopen("svnitstudent.java","w");
    for(i=0;i<n;i++){
        printf("enter the information of %d student ",i+1);
        scanf("%d%s%d",&a,s,&m);
        fprintf(p,"student %d:\nroll number:%d\nname:%s\ntotal marks:%d\n",i+1,a,s,m);
    }
    return 0;
}