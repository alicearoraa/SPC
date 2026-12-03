#include<stdio.h>
void main(){
int n,count=0,count_nonp;
printf("Enter the number");
scanf("%d",&n);
for(int i=2;i<=n;i++){
    int flag=0;
    for(int j=2;j<=i-1;j++){
if(i%j==0){
    flag=1;
    break;
}
}
if(flag==0){
    count++;
}
else{
    count_nonp++;
}

}
printf("Count of Prime numbers :%d",count);
printf("Count of Non prime numbers:%d",count_nonp);

}
