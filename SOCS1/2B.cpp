#include<stdio.h>

int main(){
    int a;
    int b;
    float percent;
    
    scanf("%d %d", &a, &b);
    percent = ((a - b) / (float)a) * 100;
    printf("%.2f%%\n", percent);
    return 0;
}