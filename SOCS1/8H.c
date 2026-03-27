#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);

    long long x[n];
    for (int i = 0; i < n; i++) {
        scanf("%lld", &x[i]);
    }

    long long y;
    scanf("%lld", &y);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (x[j] < x[i]) {
                long long temp = x[i];
                x[i] = x[j];
                x[j] = temp;
            }
        }
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (y >= x[i]) {
            y -= x[i];
            count++;
        } else {
            break;
        }
    }

    printf("%d\n", count);
    return 0;
}
