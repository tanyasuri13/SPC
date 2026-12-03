#include <stdio.h>
int main(){
    int a,h,m,s;
    scanf("%d",&a);
    h=a/(60*60);
    // 3656/3600=1hour
    m=(a%(60*60))/60;
    //remaining 56/60=0.9min but the value is int so 0 min
    s=(a%(60*60))%60;
    // the remainder of min is our sec 
printf("%d %d %d ", h,m,s);
}