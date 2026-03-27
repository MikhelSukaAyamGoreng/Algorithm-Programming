#include<stdio.h>

int main(){
    int a, b;
    int add;
    int sub;
    int mult;
    int div;
    int mod;

    scanf("%d %d", &a, &b);
    add = a + b;
    sub = a - b;
    mult = a * b;
    div = a / b;
    mod = a % b;

    printf("%d\n", add);
    printf("%d\n", sub);
    printf("%d\n", mult);
    printf("%d\n", div);
    printf("%d\n", mod);
    return 0;
}