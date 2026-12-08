#include<stdio.h>
#include<stdlib.h>

int main(){
    int n =5;
    int *p;
    p = (int *)calloc(5, sizeof(int));
    
    if(p==NULL){
        printf("memory not allocated");
    }

    for(int i=0; i<n;i++){
        scanf("%d",(p+i));
    }
    for(int i=0; i<n;i++){
        scanf("%d",*(p+i));
    }
    
    p=realloc(p, 8*sizeof(int));
    printf("%d",p[1]);
    return 0;
}
