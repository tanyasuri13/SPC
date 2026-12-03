#include <stdio.h>

int main() {
    int x,y,c;
    scanf("%d %d",&x,&y);
  c=(x>0 && y>0)?printf("1"):(x<0 && y>0)?printf("2"):(x<0 && y<0)?printf("3"):printf("4");
    return 0;
}
