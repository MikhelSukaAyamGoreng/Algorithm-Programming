#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        int n, x;
        scanf("%d %d", &n, &x);

        int fromFront = x / 2;
        int fromBack = (n / 2) - (x / 2);

        int result;
        if (fromFront < fromBack) {
            result = fromFront;
        } else {
            result = fromBack;
        }

        printf("Case #%d: %d\n", i + 1, result);
    }

    return 0;
}
