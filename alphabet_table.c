#include <stdio.h>

int main() {
    int i,j,k,n;
    int nsp=1;
scanf("%d",&n);
for(i=1;i<=2*n-1;i++){
int d=i+64;
char c= (char)d;
    printf("%c",c);
}
printf("\n");
for(i=1;i<=n-1;i++){
    int a=1;
    for(j=1;j<=n-i;j++){
        int d=a+64;
        char ch= (char)d;
        printf("%c",ch);
        a++;
    }
    for(k=1;k<=nsp;k++){
        printf(" ");
        a++;
    }
    for(j=1;j<=n-i;j++){
        int d=a+64;
        char ch= (char)d;
        printf("%c",ch);
        a++;
    }
         nsp+=2;
         printf("\n");
}
 
    return 0;
}