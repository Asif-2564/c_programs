#include<stdio.h>
int main(){
    int a [] ={1,-2,3,5,4,6,-8};
    int *ptr=&a[0];
    //printf("%d\n",*ptr);
    ptr = ptr+1;
    printf("%d\n",*ptr);
    ptr = ptr + 2;
    *ptr = 7;
    printf("%d\n",*ptr);


}