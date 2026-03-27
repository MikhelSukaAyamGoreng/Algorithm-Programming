#include <stdio.h>

int count = 0;

long long calc(int n) {
    if (n > 0 && n % 3 == 0) count++;

    if (n == 0) return 1;
    if (n == 1) return 2;
    if (n % 5 == 0) return n * 2;

    return calc(n - 1) + n + calc(n - 2) + (n - 2);
}

int main() {
    int x;
    scanf("%d", &x);

    for (int i = 0; i < x; i++) {
        int num;
        scanf("%d", &num);

        count = 0; 
        long long res = calc(num);

        printf("Case #%d: %lld %d\n", i + 1, res, count);
    }

    return 0;
}
