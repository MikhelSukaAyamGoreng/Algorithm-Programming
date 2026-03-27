#include<stdio.h>

int main(){
    float a, b, c, d;
    float a2, b2, c2, d2;
    float a3, b3, c3, d3;
    float sum1;
    float sum2;
    float sum3;

    scanf("%f %f %f %f", &a, &b, &c, &d);
    scanf("%f %f %f %f", &a2, &b2, &c2, &d2);
    scanf("%f %f %f %f", &a3, &b3, &c3, &d3);

    sum1 = (a/1) + (b/2) + (c/3) +(d/4) + (b/2) + (c/3) + (d/4) + (c/3) + (c/3) + (d/4) + (c/3) + (b/2) + (d/4) + (c/3) + (b/2) + (a/1);
    sum2 = (a2/1) + (b2/2) + (c2/3) +(d2/4) + (b2/2) + (c2/3) + (d2/4) + (c2/3) + (c2/3) + (d2/4) + (c2/3) + (b2/2) + (d2/4) + (c2/3) + (b2/2) + (a2/1);
    sum3 = (a3/1) + (b3/2) + (c3/3) +(d3/4) + (b3/2) + (c3/3) + (d3/4) + (c3/3) + (c3/3) + (d3/4) + (c3/3) + (b3/2) + (d3/4) + (c3/3) + (b3/2) + (a3/1);

    printf("%.2f\n", sum1);
    printf("%.2f\n", sum2);
    printf("%.2f\n", sum3);

    return 0;
}