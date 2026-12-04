#include <stdio.h>

int main(){
    int marks,sum=0;
    float avg;
    for(int i=1;i<=5;i++){
    scanf("%d",&marks);
    sum=sum+marks;
    }
    avg=sum/5;
    printf("Sum %D\n",sum);
    printf("Average %.2f\n",avg);


    return 0;
}