#include <stdio.h>
int main(){

    int x, i, a = 0, b = 1, res;

    printf("Entre nomber fabonacci:");
    scanf("%d",&x);
    for ( i = 0; i < x ; i++)
    {
        printf("%d | ",a);
        res = a + b;
        a = b;
        b = res;
        
        
    }
    return 0;
}