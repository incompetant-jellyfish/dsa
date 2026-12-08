#include<stdio.h>
void swap(int *x, int *y){
   int p = *x;
   *x = *y;
   *y = p;
}
int main(){
    /* int a[] = {10,11,12,13,14};
    int *b =a;
    *(b+1)=7889;
    printf("%d %d",*b,a[1]);
    //printf("%p %p", &a[0], &a[1]);
    */
    char *s = "fantastic";
    s++;
    printf("%s",s);
    return 0;
}
