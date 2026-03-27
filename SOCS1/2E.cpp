#include<stdio.h>

int main(){
    int a, b;
    float percent;

    scanf("%d %d", &a, &b);
    percent = b / (float)a * 100;
    printf("%.4f%%\n", percent);
    return 0;
}