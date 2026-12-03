int main() {
    #include <stdio.h>
    int i,n,j,k;
    scanf("%d",&n);
    int nst=1;
    int ml=(n/2)+1;
    int nsp=ml-1;
    for(k=1;k<=n;k++){
    for(i=1;i<=nsp;i++){
        printf(" ");
    }
    for(j=1;j<=nst;j++){
        if(j==1 || j==nst) // nst last position
        printf("*");
    }
    if(i<ml){
        nsp--;
        nst+=2;
    }
    else{
        nsp++;
        nst-=2;
    }
    printf("\n");
    }
    return 0;
 }