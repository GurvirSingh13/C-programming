// Sum of first and last digit of a 4 digit number 
#include <stdio.h>

int main(){
    int a,first,last,sum;
    scanf("%d",&a);
    first=a/1000;
    last=a%10;
    sum=first+last;
    printf("%d",sum);
    return 0;
}