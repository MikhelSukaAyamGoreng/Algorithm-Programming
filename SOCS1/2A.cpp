#include<stdio.h>

int main(){
    long long int num1, nem1;
    long long int num2, nem2;
    long long int num3, nem3;

    scanf("%lld + %lld =", &num1);
    printf("%lld + ", num1);
    scanf("%lld", &nem1);
    printf("%lld + %lld = \n", num1, nem1);
    
    scanf("%lld", &num2);
    printf("%lld + ", num2);
    scanf("%lld", &nem2);
    printf("%lld + %lld = \n", num2, nem2);
    
    scanf("%lld", &num3);
    printf("%lld + ", num3);
    scanf("%lld", &nem3);
    printf("%lld + %lld = \n", num3, nem3);

    long long int result1 = num1 + nem1;
    long long int result2 = num2 + nem2;
    long long int result3 = num3 + nem3;

    printf("%lld\n", result1);
    printf("%lld\n", result2);
    printf("%lld\n", result3);
    return 0;
}