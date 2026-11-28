#include<stdio.h>
int main()
{ int x1,y1;
  printf("Enter coordinates of first point:");
  scanf("%d %d",&x1,&y1);
  
  int x2,y2;
  printf("Enter coordinates of Second point:");
  scanf("%d %d",&x2,&y2);
  
  int x3,y3;
  printf("Enter coordinates of third point:");
  scanf("%d %d",&x3,&y3);
  
  double m1=(y2-y1)/(x2-x1);
  double m2=(y3-y2)/(x3-x2);
  
  if(m1==m2){
     printf("\nAll the three points fall on one straight line");}
     
  else{
     printf("\nAll the three points does not fall on one straight line");
    }     
   
     return 0;
      }