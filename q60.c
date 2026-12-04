#include<stdio.h>
int even(int a){
    int n;
    if(a%2==0){
        n=1;
    }
    else 
    n=0;
    return n;
}
int main(){
    int b,c;
    printf("enter the number:");
    scanf("%d",&b);
     c=even(b);
    if(c==1){
        printf("even number");
    }
    else{
    printf("odd number");
    }
    return 0;
}