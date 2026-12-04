#include <stdio.h>

int main(){
    int pm,dp,nondp;
    float percentage;
    scanf("%d",&pm);
    scanf("%d",&dp);
    nondp=pm-dp;
    percentage=((float )dp/pm)*100;
    printf(" Non Defective Products: %d\n",nondp);
    printf("Defective Percentage: %.2f\n",percentage);
    return 0;
}