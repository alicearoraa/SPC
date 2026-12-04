#include <stdio.h>
int main()
{
int num,count = 0,sum = 0,max;
  do{
     scanf("%d", &num );  
      if(num !=0){
          if(count == 0){
              max = num;
          }
          count++;
          sum = sum + num;
          if(num > max){
                max = num;
          }
      }
      } while(num != 0);
      if(count == 0){
          printf("No numbers entered\n");
      }
      else{
printf("Count = %d\n", count);
          printf("Sum = %d\n", sum );
          printf("Max = %d\n", max );
      }      
    return 0;
}
