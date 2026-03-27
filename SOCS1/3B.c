#include <stdio.h>

int main(){
    int i, j;
    int a, b, c, d, e, f;
    int x;
    
    scanf("%d", &x);
    for(j = 0; j < x; j++){
        scanf("%d %d %d %d %d %d", &a, &b, &c, &d, &e, &f);
        printf("Case #%d: ", j + 1);
        for(i = 0; i < a; i++){
            printf("a"); 
        }
        for(i = 0; i < b; i++){
            printf("s");
        }
        for(i = 0; i < c; i++){
            printf("h");
        }
        for(i = 0; i < d; i++){
            printf("i");
        }
        for(i = 0; i < e; i++){
            printf("a");
        }
        for(i = 0; i < f; i++){
            printf("p");
        }
        printf("\n");
    }
    return 0;
}