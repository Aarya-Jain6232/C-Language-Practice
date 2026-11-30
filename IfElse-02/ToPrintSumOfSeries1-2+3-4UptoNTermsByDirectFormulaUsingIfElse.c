#include<stdio.h>
int main(){
    int n;
    printf("Enter Any Number:\n");
    scanf("%d",&n);

    int sum=0;
    if(n%2==0){
        sum= -n/2;
    }
    else {
        sum= -n/2 + n;
    }
    
    printf("The Sum of the series is :%d",sum);
    
    return 0;
}