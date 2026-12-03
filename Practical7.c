//largest number
#include<stdio.h>
void main(){
int a,b,c;
printf("Enter the numbers");
scanf("%d %d %d",&a,&b,&c);
if(a>c && a>b){
    printf("The number a=%d is the largest",a);
}
else if(b>a && b>c){
printf("The number b=%d is the largest",b);
}
else{
    printf("The number c=%d is the largest",c);
}
return 0;
}
