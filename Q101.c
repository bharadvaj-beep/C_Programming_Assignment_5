#include<stdio.h>
int main(){
    FILE*p;
    p=fopen("SVNITSTUDENT.DAT","a");
    fprintf(p,"\n%s","acvde");
    return 0;
}