#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,i;
    long even_sum = 0;
    long odd_sum = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
    if (i % 2 == 0){
even_sum += i;
    }
   else{
       odd_sum += i;
   }
}
    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);
    return 0;
}
