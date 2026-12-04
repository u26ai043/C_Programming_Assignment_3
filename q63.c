#include<stdio.h>
void swap(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("after swapping x=%d,y=%d",a,b);

}
int main(){
    int x,y;
    printf("enter the two numbers=");
    scanf("%d%d",&x,&y);
    printf("before swapping x=%d,y=%d\n",x,y);
    swap(x,y);
    return 0;
}