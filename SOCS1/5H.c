#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    long long arr[5005];
    for (int i = 0; i < N; i++) {
        scanf("%lld", &arr[i]);
    }

    int unique = 0;

    for (int i = 0; i < N; i++) {
        int found = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            unique++;
        }
    }

    printf("%d\n", unique);
    return 0;
}
