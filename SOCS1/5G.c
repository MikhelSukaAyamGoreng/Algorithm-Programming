#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int A[105][105];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < N; i++) {
        int used[105] = {0};
        for (int j = 0; j < N; j++) {
            int val = A[i][j];
            if (used[val]) {
                printf("Nay\n");
                return 0;
            }
            used[val] = 1;
        }
    }

    for (int j = 0; j < N; j++) {
        int used[105] = {0};
        for (int i = 0; i < N; i++) {
            int val = A[i][j];
            if (used[val]) {
                printf("Nay\n");
                return 0;
            }
            used[val] = 1;
        }
    }

    printf("Yay\n");
    return 0;
}
