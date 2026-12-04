//Ternary Operatory positive , negative and zero
#include <stdio.h>

int main(){
    int a;
    scanf("%d",&a);
    printf("%s",(a>0)?("Postive"):(a<0)?("Negative"):("Zero"));

    return 0;
}