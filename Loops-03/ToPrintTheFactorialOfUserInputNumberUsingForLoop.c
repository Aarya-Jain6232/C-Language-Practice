#include<stdio.h>
int main()
{ int n;
  printf("Enter A Number :");
  scanf("%d",&n);
  
  int factorial=1;
  int formula=0;  
  for(int i=n;i>1;i=i-2){
    formula = i*(i-1);    
    factorial = factorial*formula;    }

   printf("The factorial of the entered number is:%d",factorial);  
  
  return 0;

}