#include <stdio.h>

int main() {
    int product=1;
    int i;
    for(i=1;i<=5;i++)
    {
        product=product*i;
    }
    printf("The factorial of a number = %d ",product);
    return 0;
}