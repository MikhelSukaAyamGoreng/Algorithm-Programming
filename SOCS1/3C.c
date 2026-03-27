#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N);

        int num;
        scanf("%d", &num); 
        int result = num;

        for (int i = 1; i < N; i++) {
            scanf("%d", &num);
            result = gcd(result, num);
        }

        printf("Case #%d: %d\n", t, result);
    }

    return 0;
}
