#include <stdio.h>
int main(){
    int x, res=0,f=10;
    printf("entre un Nomber pour inverser:");
    scanf("%d",&x);
    
    while (x > 0){
        x = x%f;
        res = res / f + x;
        x = x/f;
    }
    
    
    printf("%d",res);
    
    return 0;
}