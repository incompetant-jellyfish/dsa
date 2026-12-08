#include<stdio.h>
#include<stdlib.h>

struct student{
  int r;
  char c;
};
int main(){
    struct student s1={25,'Q'};
    struct student *p =&s1;

    printf("%d %c", (*p).r, p->r);

   return 0;
  }
