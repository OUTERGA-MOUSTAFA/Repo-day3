#include <stdio.h>
int main(){
    int x,y,i,res;
    printf("entre la base:");
    scanf("%d",&x);
    printf("entre la puissance:");
    scanf("%d",&y);
    res = 1;
    for( i = 1; i <= y; i++){
        res = res * x;            
    }
    printf("%d\t",res);
    return 0;
}