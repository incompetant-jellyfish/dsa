#include<stdio.h>
#include<stdlib.h>

int main(){
    int n =5;
    int *p;
    p = (int *)malloc(5 * sizeof(int));

    for(int i=0; i<n;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0; i<n;i++){
        scanf("%d",p[i]);
    }
    return 0;
}