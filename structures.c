#include<stdio.h>
int main(){
    struct student{
        int r_no;
        char name[30];
    };
    int a=23;
    struct student s1={34,"Harsh"};
    printf("%d %s",s1.r_no,s1.name);
    return 0;
}