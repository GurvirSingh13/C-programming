#include <stdio.h>

int main(){
    int marks,a;
    scanf("%d %d",&marks,&a);
    if(marks>=40){
        printf("Pass\n");
        if(marks>=90){
            printf("Grade A");
            if(a>=75){
                printf("Eligible for Scolarship");
            }
        }else if(marks>=75){
            printf("Grade B");
        }elseif(marks>=60){
            printf("Grade C");
        }else{
            printf("Grade D");
        }
   
    return 0;
}