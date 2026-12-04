#include <stdio.h>
/* Include other headers as needed */
int main()
{
int ps,ct,pt;
    scanf("%d %d %d", &ps, &ct, &pt);
    if (ps < 0 || ps > 5 || ct <= 0 || pt < 0)
    {
        printf("Invalid input");
    } 
    else if(ps ==5){
        if(ct <= 90 && pt == 0) {
            printf("Direct finalist");
        }
            else {
            printf("Qualified");
            }
        }
    else if(ps == 4){
       if(ct <= 120 && pt <=2){
           printf("Qualified");
       } 
           else{
           printf("Waitlisted");  
           }   
          }
  else if(ps == 3) {
      if (pt == 0) {
          printf("Waitlisted"); 
      }
      else {
      printf("Not qualified");
           } 
  }             
       return 0;
}
