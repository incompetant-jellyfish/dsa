#include<stdio.h>
#include<stdlib.h>

int main(){
    int m;
    int n;
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }



    int **p= calloc(m,sizeof(int));
    for(int i=0;i<m;i++){
        p[i]= calloc (n, sizeof(int));
    }
    int sum=0;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
             scanf("%d",&p[i][j]);
             sum += p[i][j];


          }
    }
    printf("%d",sum);
   return 0;
}