#include<stdio.h>
int main(){
    int a,b;
    printf("Enter base number:\n");
    scanf("%d",&a);
    printf("Enter power number:\n");
    scanf("%d",&b);

    int power=1;
    for(int i=1;i<=b;i++){
        power = power * a;
    }
    
    printf("%d raise to power %d is :%d",a,b,power);
    return 0;
}