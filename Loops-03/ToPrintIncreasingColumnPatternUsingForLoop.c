#include<stdio.h>
int main(){

    int n;
    printf("Enter Number Of Rows:\n");
    scanf("%d",&n);
     
    printf("The Pattern formed is:\n");
    int m;
    for(int i=1;i<=n;i++){
        for(int m=1;m<i+1;m++){
            printf("*");
        } 
        printf("\n");
    }
    
    return 0;
}