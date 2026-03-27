#include <stdio.h>

int count = 0;

int calc(int n) {
    if (n == 0) return 1;
    if (n == 1) return 2;

    if (n > 0 && n % 3 == 0) count++; 

    if (n % 5 == 0) return n * 2;      

    return calc(n - 1) + n + calc(n - 2) + (n - 2);
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);

        count = 0;
        int res = calc(n);

        printf("Case #%d: %d %d\n", i + 1, res, count);
    }
    printf("\n");
    return 0;
}
