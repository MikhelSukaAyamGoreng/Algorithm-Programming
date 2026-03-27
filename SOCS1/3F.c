#include <stdio.h>

int main(){
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++){
        int x;
        scanf("%d", &x);
        for (int k = 0; k < x; k++){
            for (int j = 0; j < x - k - 1; j++){
                printf(" ");
            }
            for (int j = 0; j < 2 * k + 1; j++){
                printf("*");
            }
            printf("\n");
        }
    }
    return 0;
}