#include<stdio.h>
void swap(int *p,int *q){
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
}
int main(){
    int x,y;
    printf("enter values for x and y:");
    scanf("%d%d",&x,&y);
    printf("before swapping\nx=%d y=%d\n",x,y);
    swap(&x,&y);
    printf("after swapping\nx=%d y=%d\n",x,y);
    return 0;
}