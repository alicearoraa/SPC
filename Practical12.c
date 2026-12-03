#include<stdio.h>
void main(){
int n;
printf("Enter the number");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    
for( int j=1;j<=n-i+1;j++){            //(j=5;j>=i or j<=i) other option+
    printf("*");
}
        for(int k=1;k<=i-1;k++){
printf(" ");
    }
    
    printf("\n");
}
}
// correct code
//*****
//**** 
//***  
//**   
//*    
