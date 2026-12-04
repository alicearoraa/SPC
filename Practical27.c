#include <stdio.h>
int main()
{
    int n, i, j, temp;
    scanf("%d", &n);
    int a[101];
    for(i = 1; i <= n; i++)
    {
        scanf("%d", &a[i]);
    }
    i = 1;
    j = n;
    while(i < j)
    {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
    for(i = 1; i <= n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
