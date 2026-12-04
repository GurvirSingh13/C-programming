//program to demonstrate basic variable declarations and print size in bytes of int float double and char
#include <stdio.h>

int main(){
    int a;
    float b;
    double c;
    char d;
    printf("Size of int %lu byte \n",sizeof(a));
    printf("Size of float %lu byte \n",sizeof(b));
    printf("Size of double %lu byte \n",sizeof(c));
    printf("Size of char %lu byte \n",sizeof(d));


    return 0;
}