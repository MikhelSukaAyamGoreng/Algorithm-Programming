#include<stdio.h>

int main(){
    int x;
    scanf("%d", &x);
    int a[1000], b[1000], res[1000];

    for(int i = 0; i < x; i++) {
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < x; i++) {
        scanf("%d", &b[i]); 
    }
    
    for(int i = 0; i < x; i++) {
        res[a[i]] = b[i];
    }

    for(int i = 0; i < x; i++) {
        printf("%d", res[i]);
        if (i != x - 1) {
            printf(" ");
        }
    }
    printf("\n");
    
}