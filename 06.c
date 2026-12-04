//Reverse of a digits with simple method
#include <stdio.h>

int main(){
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e=d*1000+c*100+b*10+a;
    printf("%d",e);

    return 0;
}