#include <stdio.h>
int main(){
    int x, i = 0;
    printf("entre un Nomber pour inverser:");
    scanf("%d",&x);

    while (x > 0)
    {
        x = x /10;
        i++;
    }
    printf("%d",i);
    
    return 0;
}