// accept three digit number and print sum of digit using operators / and %
#include <stdio.h>

int main(){
    int a,b,c,n,sum;
    scanf("%d",&n);
    sum=(n%10)+(n/100)+((n/10)%10);
    printf("%d",sum);
    


    return 0;
}