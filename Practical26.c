#include <stdio.h>
int main()
{
    int i, j = 0, n;
    scanf("%d", &n);
    int a[100];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i = 1; i < n; i++)
    {
        if(a[i] == a[j])
        {
            continue;
        }
        else
        {
            j++;
            a[j] = a[i];
        }
    }
    printf("%d\n", j + 1);
    for(int i = 0; i <= j; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
