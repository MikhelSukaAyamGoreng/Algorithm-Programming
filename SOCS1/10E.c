#include <stdio.h>

long long sum(long long n) {
    return n * (n + 1) * (2 * n + 1) / 6;
}

long long binarysearch(long long target) {
    long long left = 1;
    long long right = 1000000;
    long long answer = right;

    while (left <= right) {
        long long mid = (left + right) / 2;

        if (sum(mid) >= target) {
            answer = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return answer;
}

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        long long M;
        scanf("%lld", &M);

        long long result = binarysearch(M);
        printf("Case #%d: %lld\n", i + 1, result);
    }

    return 0;
}
