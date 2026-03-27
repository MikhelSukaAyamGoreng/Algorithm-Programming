#include<stdio.h>

int main(){
    float phy;
    float mag;
    float pur;
    float total;

    scanf("%f %f %f", &phy, &mag, &pur);

    total = (phy * 20 / 100) + (mag * 30 / 100) + (pur * 50 / 100);
    printf("%.2f\n", total);
    return 0;
}
