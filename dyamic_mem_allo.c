#include<stdio.h>
#include<stdlib.h>

int main(){
    int a=34;
    float b=34.76;
    void *p;
    p=&a;
    printf("%d",*(int *)p);
    return 0;
}

