#include<stdio.h>
#include<stdlib.h>

int main(){
    int a=215;
    int *p=&a;
    int **c=&p;

    printf("%d",**c);
   return 0; 
}