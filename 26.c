//Largest of two numbers using ternary operator
#include <stdio.h>

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int max =(a>b)?a:b;
    printf("%d",max);
    return 0;
}