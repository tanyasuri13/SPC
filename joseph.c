#include <stdio.h>

int main() {
    int i,k,n,p=0;
    scanf("%d %d",&n,&k);
    for(i=2;i<=n;i++){
        p=(p+k)%i; 
    }
    printf("%d\n",p+1);
    return 0;
}