#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
        int count=1;
        for(int j=1;j<=i;j++){
            printf("%d",count);
            count+=2;
        }
    printf("\n");
    }
    return 0;
}
