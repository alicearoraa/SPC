#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    float average;
    scanf("%d", &n);
     int sum=0,a[n];
    for(int i = 0;i < n;i++){
        scanf("%d", &a[i]);
        sum = sum+a[i];
    }
   average = (float) sum/n;
    printf("%d\n", sum);
    printf("%.2f",average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
