#include<stdio.h>
int main(){
    int a = 10;
    int *p=&a;
    int **q=&p;
    //3 level pointer
    int ***r = &q;
    printf("a=%d %d %d",a,*p,*(*q));
}
