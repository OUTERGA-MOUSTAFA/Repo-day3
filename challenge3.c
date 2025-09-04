#include <stdio.h>
int main(){
    int facte, x,i;
    printf("entre le facteriale:");
    scanf("%d",&x);
    for(i = 0; i <= x; i++){
        facte += i;
    }
    printf("%d",facte);
    return 0;
}