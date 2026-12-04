#include <stdio.h>
/* Include other headers as needed */
int main()
{
int first,last,n,sum;
    scanf("%d",&n);
    last=n%10;
    while(n>=10){
        n=n/10;
    }
    first=n;
    sum=first+last;
 printf("%d",sum);
    return 0;
}
