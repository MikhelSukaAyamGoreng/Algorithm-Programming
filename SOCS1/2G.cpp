#include<stdio.h>

int main(){
    long long int dif = 50;
    long long int first = 100;
    long long int n;
    long long int total;

    scanf("%lld", &n);

    total = first * n + dif * (n - 1)* n/2;
    printf("%lld\n", total);

    return 0;
}