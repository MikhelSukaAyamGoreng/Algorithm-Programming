#include<stdio.h>

int main(){
    long long int a, b;
    long long int a2, b2;
    long long int a3, b3;

    scanf("%lld + %lld =", &a, &b);
    scanf("%lld + %lld =", &a2, &b2);
    scanf("%lld + %lld =", &a3, &b3);

    long long int sum1 = a + b;
    long long int sum2 = a2 + b2;
    long long int sum3 = a3 + b3;

    printf("%lld\n", sum1);
    printf("%lld\n", sum2);
    printf("%lld\n", sum3);
    return 0;
}