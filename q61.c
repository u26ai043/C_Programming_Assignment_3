#include<stdio.h>
int palindrome(int a){
    int i,b=0,c,n;
    c=a;
    while(c>0){
        i=c%10;
        b=b*10+i;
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
    result=palindrome(d);
    if(result==1){
        printf("palindrome number");
    }
    else{
        printf("not a palindrome number");
    }
    return 0;
    
}
