#include <stdio.h>

int main(void) {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        int N;
        scanf("%d", &N);

        int A[205];  // safe upper bound since N ≤ 200
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        int cool = 0;

        // Check every element A[k]
        for (int k = 0; k < N; k++) {
            int found = 0;
            for (int i = 0; i < N && !found; i++) {
                for (int j = 0; j < N && !found; j++) {
                    if (i != j && i != k && j != k) {
                        if (A[i] + A[j] == A[k]) {
                            found = 1;  // mark as “cool”
                        }
                    }
                }
            }
            if (found) {
                cool++;
            }
        }

        printf("Case #%d: %d\n", t, cool);
    }

    return 0;
}
