#include<stdio.h>
int main (){
    int n;
    printf("Enter Any Number:\n");
    scanf("%d",&n);

    int power=1;
     printf("The series upto 2^n terms is :\n");
    for(int i=1;i<=n;i++){
    power = power * 2;
    printf("%d\n",power);

     }
    
      return 0;
}