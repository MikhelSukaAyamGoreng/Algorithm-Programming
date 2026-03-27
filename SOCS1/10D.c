#include <stdio.h>

int ans(int n, int x[], long long target) {
    int left = 0;
    long long sum = 0;
    int answer = -1;

    for (int right = 0; right < n; right++) {
        sum += x[right];

        while (sum > target && left <= right) {
            sum -= x[left];
            left++;
        }

        if (sum <= target) {
            int len = right - left + 1;
            if (len > answer)
                answer = len;
        }
    }

    return answer;
}

int main() {
    int n;
    scanf("%d", &n);

    int x[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &x[i]);
    }

    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        long long y;
        scanf("%lld", &y);
        int res = ans(n, x, y);
        printf("Case #%d: %d\n", i + 1, res);
    }

    return 0;
}
