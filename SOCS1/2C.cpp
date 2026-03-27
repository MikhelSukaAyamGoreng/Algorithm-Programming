#include<stdio.h>
#include<math.h>

int main(){
    double a;
    double b;
    double months = 3;
    double total;

    scanf("%lf %lf", &a, &b);
    total = a * pow((1 + b/100),months);
    printf("%.2f\n", total);
    return 0;
}
