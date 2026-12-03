#include <stdio.h>

int main() {
    int i,n;
   int sum=0;
  scanf("%d",&n)  ;
 int lastDigit=0;
while(n!=0){
    lastDigit=n%10;
    sum=sum+lastDigit;
    n=n/10;
}
printf("%d",sum);
}