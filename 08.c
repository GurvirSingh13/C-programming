//compound interest 
#include <stdio.h>
#include <math.h>
int main(){
    float ci,amt,p,r,t;
    scanf("%f %f %f",&p,&r,&t);
    amt=p*pow(1+r/100,t);
    printf("%.1f",amt);
    return 0;
}