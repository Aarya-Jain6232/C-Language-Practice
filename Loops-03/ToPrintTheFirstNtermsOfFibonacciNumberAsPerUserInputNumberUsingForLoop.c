#include<stdio.h>
int main (){
    int n;
    printf("Enter Any Number:\n");
    scanf("%d",&n);

    int a=1;
    int b=1;
    int sum=0;
     
    printf("The Fabonacci of %d is: %d %d ",n,a,b);
    
    for(int i=3;i<=n;i++){
        sum = a + b;
        a = b;
        b = sum;
        
        printf("%d ",sum);
    }
     
        return 0;
}