#include<stdio.h>
int armstrong(int a){
    int i,b=0,c,n;
    c=a;
    while(c>0){
        i=c%10;
        b=b+i*i*i;
        c=c/10;
    }
    if(a==b){
        n=1;
    }
    else {
        n=0;
    }
    return n;
}
int main(){
    int d,result;
    printf("enter the number=");
    scanf("%d",&d);
    result=armstrong(d);
    if(result==1){
        printf("armstrong number");
    }
    else{
        printf("not a armstrong number");
    }
    return 0;
    
}