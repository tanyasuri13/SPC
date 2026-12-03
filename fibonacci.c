#include <stdio.h>

int main() {
    int i,n;
    int a=1,b=1,sum=1;// agr n=1/2 loop will not work n-2 (0,-1) so pehle hi sum=1 rakho
    scanf("%d",&n);
    for(i=1;i<=n-2;i++){// abh jese series 1 1 2 3 5
        sum=a+b;        //                1 2 3 4 5
                     // par code mei 2 se      1 2 3
        a=b;  // to jabh n=3 hogha it will give 5
        b=sum; // but we need 2 so n-2 kyuki 2 less 
        printf("The %d fibonacci number is%d\n",i,sum);
    }
   // printf("%d",sum);
    return 0;
}