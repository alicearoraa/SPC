#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            if (i % 2 == 1) {
                printf("%d", j);
            } else {
                printf("%c", 'A' + j - 1);
            }
        }
        printf("\n");
    }
    return 0;
}
