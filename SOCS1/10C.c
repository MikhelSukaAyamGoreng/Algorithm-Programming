#include <stdio.h>
long long pref[10000005];

int search(long long target, int n, long long pref[]) {
    int left = 1;
    int right = n;
    int ans = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (pref[mid] <= target) {
            ans = mid;
            left = mid + 1;
        }
        else right = mid - 1;
    }
    return ans;
}

int main() {
    int n;
    scanf("%d", &n);

    pref[0] = 0;
    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x);
        pref[i] = pref[i - 1] + x;
    }

    int m; 
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        long long b;
        scanf("%lld", &b);
        int result = search(b, n, pref);
        printf("Case #%d: %d\n", i + 1, result);
    }

    return 0;
}