 #include <stdio.h>
 
 int main() {
    int n,i,j,c;
    scanf("%d",&n);
for(i=1;i<=n;i++){
    c=1;
    for(j=0;j<=i;j++){
        printf("%d",c);
        c=c*(i-j)/(j+1);
    }
    printf("\n");
}
    return 0;
 }