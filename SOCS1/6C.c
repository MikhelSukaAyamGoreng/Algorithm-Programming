#include <stdio.h>

int a[1000];
int num;

void n(int x, int sum) {
    if (x > num) return;

    sum += a[x];
    int l = 2 * x;
    int r = 2 * x + 1;

    if (l > num && r > num) {
        printf("%d\n", sum);
        return;
    }

    if (l <= num) n(l, sum);
    if (r <= num) n(r, sum);
}

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 1; i <= t; i++) {
        scanf("%d", &num);
        for (int j = 1; j <= num; j++) {
            scanf("%d", &a[j]);
        }

        printf("Case #%d:\n", i);
        n(1, 0);
    }

    return 0;
}
