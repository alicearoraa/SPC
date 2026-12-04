#include <stdio.h>
int main()
{
    int n, i, j, num = 1, start;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        start = num;
        num = num + i;
        for(j = 1; j <= i; j++)
        {
            if(i % 2 == 0)
            {
                printf("%d", start + i - j);
            }
            else
            {
                printf("%d", start + j - 1);
            }
            if(j < i)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
