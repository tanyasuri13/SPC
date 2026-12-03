#include <stdio.h>

int main() {
    int i,j,k;
for(i=1;i<=4;i++){
    for(j=1;j<=4-i;j++){
        printf(" ");
    }
    for(k=1;k<=i;k++){
        int d=(k+64);
        char ch=(char)d;
        printf("%c",ch);
    }
    printf("\n");
}
    return 0;
}