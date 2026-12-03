#include <stdio.h>

int main() {
    int i;
   scanf("%d",&i);
  //if(i%4==0)
  //  printf("leap yaer");
  //  else 
  //  printf("non leap year");
   //
if (i%4==0 || i%100!=0 ||i%400==0)
printf("leap year");
else 
printf("not leap year");
    return 0;
}  