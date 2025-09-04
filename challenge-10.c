#include <stdio.h>

int main(){

    int x, y = 1,i, r;
    printf("Entre le nomber vous voulez:");
    scanf("%d",&x);
    for ( i = 0 ; i < x; i++)
    {
        r = i + y;
        printf("%d + %d = %d\n",i,y,r);
        y++;
    }
    return 0;
}