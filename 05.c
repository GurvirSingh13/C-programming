//Reverse of digits with loop
#include <stdio.h>

int main(){
    int n,digit,reverse;
     reverse=0;
    printf("Enter the number ");
    scanf("%d",&n);
    while(n!=0)
    {
    digit=n%10;
    reverse=reverse*10+digit;
    n=n/10;
    printf("%d",digit);
    }

    return 0;
}
