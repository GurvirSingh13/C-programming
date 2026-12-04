//Simple interest
#include <stdio.h>

int main(){
   int p,r;
    int t;
    printf("Enter the principal ");
    scanf("%d",&r);
    printf("Enter the rate ");
    scanf("%d",&r);
    printf("Enter the time in months ");
    scanf("%d",&t);

    printf("The Simple Interest %d",(p*r*t)/100);

    return 0;
}