#include <stdio.h>

int main(){
    int n,leave,enter;
    int passanger=0,high=0;
    sacnf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&leave,&enter);
        passanger=passanger-leave+enter;
        if(passanger>high)
        {
            high =passanger
        }
    }
    return 0;
}