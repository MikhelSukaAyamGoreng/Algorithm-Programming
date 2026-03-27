#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N, M;
        scanf("%d %d", &N, &M);

        long long total = 0;  
        for (int i = 0; i < N; i++) {
            long long max = 0; 
            for (int j = 0; j < M; j++) {
                long long w;
                scanf("%lld", &w);
                if (w > max) max = w;
            }
            total += max;
        }

        printf("Case #%d: %lld\n", t, total);
    }

    return 0;
}
