#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, i;
    int arr[100];
    int largest, second;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    largest = arr[0];
    second = -100001;
    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] < largest)
        {
            second = arr[i];
        }
    }
    if(second == -100001)
        printf("-1");
    else
        printf("%d", second);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
