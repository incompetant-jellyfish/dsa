#include<stdio.h>
void swap(int *x, int *y){
   int p = *x;
   *x = *y;
   *y = p;
}
int main(){
    int a =27 , b=9;
    swap(&a,&b);
    printf("a=%d,b=%d",a,b);

    float x = 23.4;
    float *r = &x;
    printf("x=%f",x);
    return 0;
}
