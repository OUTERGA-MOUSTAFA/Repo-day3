#include <stdio.h>
int main()
{
    int facte, i,x;
    printf("entre le facteriale:");
    scanf("%d",&x);
    for(i = 0; i <= x; i++){
        if(i != 0)
            facte = facte * i;
        else
            facte =1;
    }
    printf("%d",facte);
    return 0;
}