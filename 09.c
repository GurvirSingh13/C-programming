//Form a 4 digit number read 4 single digits and conver into a single decimal integer
#include <stdio.h>

int main(){
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e=a*1000+b*100+c*10+d;
    printf("%d",e);

  
    return 0;
}