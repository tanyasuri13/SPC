#include <stdio.h>

int main() {
    int a,b,c;
    char o;
    scanf("%d %c %d",&a,&o,&b);
    
    switch(o){
        case '+':
c= a+b;
printf("%d",c);
break;
 case '-':
 c= a-b;
 printf("%d",c);
break;
 case '*':
 c=a*b;
 printf("%d",c);
break;
 case '/':
 if(b==0){
    printf("Divison by zero is not allowed");
 }
 else 
 c=a/b;
 break;
 case '%':
 if(b==0){
    printf("Divison by zero is not allowed");
 }
 else 
 c=a%b;
 break;
 default:
 printf("Invalid Operator");

    }
    return 0;
}