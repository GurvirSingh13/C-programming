#include <stdio.h>
#include<ctype.h>

int main(){
    char ch;
    scanf("%c",&ch);
    if(isupper(ch)){
        printf("upper case");
    }
    else if(islower(ch))
    {
        printf("lowercase");
    }
    else if(isdigit(ch))
    {
        printf("digit");
    }
    else{
        printf("Special character");
    }
    
    return 0;
}