#include <stdio.h>
/* Include other headers as needed */
int main()
{
int u,energy = 0;
    int total;
    scanf("%d", &u);
    if(u <=100){
     energy = u * 5;
    }
    else if(u <= 200){
       energy = 100 * 5 + (u - 100) * 7;
    }
    else if(u <= 300){
        energy = 100 * 5 + 100 * 7 + (u - 200) * 10;
    }
    else{
       energy = 100 * 5 + 100 * 7 +  100 * 10 +(u - 300) * 12; 
    }
    total = energy + 50;
    printf("Energy Charge = Rs %d\n",energy);
    printf("Total Bill = Rs %d\n",total);
    return 0;
}
