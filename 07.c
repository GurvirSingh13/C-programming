//Reverse of a number
#include <stdio.h>

int main(){
    int a,b,c,d,n,reverse;
    printf("Enter the number to be reversed");
    scanf("%d",&n);
    a=(n%1000);
    b=(n%100);
    c=(n%10);
    reverse=d*1000+c*100+b*10+a;
    printf("%d",reverse);

    return 0;
}