//to check that number is odd or not
#include<stdio.h>
void main(){
int n,sum=0;
printf("Enter the number");
scanf("%d",&n);
for(int i=1;i<=n;i++)
{
if(i%2!=0)
sum=sum+i;
}
printf("%d",sum);
  
}
