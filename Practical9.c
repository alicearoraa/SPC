#include<stdio.h>
void main(){
int i,num;
printf("Enter the number");
scanf("%d",&num);
for(i=0;i<=num;i++)

if(num>=0){
printf("positive");
}
else if(num==0){
    printf("Zero");
}
else{
    printf("Negative");
}
}
