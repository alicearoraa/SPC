//Factorial of a number
#include<stdio.h>
int  factorial(int n){
    if (n==0||n==1){ 
         return 1;
    }

return n*factorial(n-1);
}
void main(){  
int num;
printf("Entr the number");
scanf ("%d",&num);//10
int  res= factorial(num);
printf("%d",res);

}
