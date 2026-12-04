//Generate prime numbers
#include <stdio.h>

int main(){
    int n,i,count;
    scanf("%d",&n);
    for(i=2 ; i<=n ; i++){
        count =0;
        for(int j=1;j<=i;j++){
            count++;
        }
    }
    if(count==2){
        printf("%d",i);
    }
    return 0;
}