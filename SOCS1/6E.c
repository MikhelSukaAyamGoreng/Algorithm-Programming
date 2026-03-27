#include<stdio.h>

long long m[10000001];

long long f(long long x){
    if (x == 1) return 1;
    if (x < 1000001 && m[x] != 0) return m[x];

    long long result;
    if (x % 2 == 0)
        result = f(x / 2);
    else
        result = f(x - 1) + f(x + 1);

    if (x < 1000001) m[x] = result; 
    return result;
}

int main(){
    int t;
    scanf("%d", &t);
    for(int i = 0; i < t; i++){
        long long num;
        scanf("%lld", &num);
        printf("Case #%d: %lld\n", i + 1, f(num));
    }
    return 0;
}