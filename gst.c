#include <stdio.h>

int main() {
   int p,q;
   float GST,subtotal,totalprice;
   printf("ENTER YOUR PRICE AND QUANTITY");
scanf("%d %d",&p,&q);
subtotal=p*q;
GST=subtotal*0.18;
totalprice=GST+subtotal;
printf("%.2f\n",totalprice);
    return 0;
}