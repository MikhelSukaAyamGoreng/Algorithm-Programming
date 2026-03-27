#include<stdio.h>

int main(){
    int price, cashback, max;
    int disc;
    int t;
    
    scanf("%d", &t);
    for(int i = 0; i < t; i++){
        scanf("%d %d %d", &price, &cashback, &max);
        disc = (price * cashback / 100);
        if (disc > max){
            printf("Case #%d: %d\n", i + 1, max);
        }
        else{
            printf("Case #%d: %d\n", i + 1, disc);
        }
    }
    return 0;
}