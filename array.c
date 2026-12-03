#include <stdio.h>

int main() {
int myarray [5];
int myarray1[]={2,3,4,5,6};
printf("%d\n", myarray1[1]);
myarray1[1]=13;
printf("%d\n", myarray1[1]);
for(int i=0;i<5;i++){
printf("%d ",myarray1[i]);
}
printf("%d\n", myarray1[1]);
 
printf("\n%d\n",sizeof(myarray1[0]));
  

printf("\n%d\n",sizeof(myarray1));
 
int length = sizeof(myarray1)/sizeof(myarray1[0]);
printf("\n%d\n",length);
    return 0;
}