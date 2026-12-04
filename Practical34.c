#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,count =0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){ 
    for(int j=1;j<=i;j++){
        printf("%d",j);
        if(j < i){
printf(" ");
        }
    count++;
    }
        printf("\n");
    }  
    printf("Total = %d\n", count);
    return 0;
}
