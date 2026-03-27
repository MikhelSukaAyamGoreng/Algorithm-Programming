#include<stdio.h>

int main(){
    int full, empt, div, total;
    int t;
    scanf("%d", &t);

    for(int i = 0; i < t; i++) {
        scanf("%d %d", &full, &empt);
        
        total = full;
        div = full;

        while (div >= empt){
            int new = div / empt;
            total += new;
            div = (div % empt) + new;
        }
        printf("Case #%d: %d\n", i + 1, total);
    }
    return 0;
}