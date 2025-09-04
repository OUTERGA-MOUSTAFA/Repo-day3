#include <stdio.h>
int main()
{
    int i, x;
    printf("entre un Nomber pour le mutiplucation:");
    scanf("%d",&x);
    for(i = 0; i <= x; i++){
        printf("%d x %d = %d\n",x,i,i*x);
    }
    return 0;
}