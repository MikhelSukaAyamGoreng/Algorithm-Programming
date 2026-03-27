#include <stdio.h>

int search(int a[], int x, int q) {
    int low = 0;
    int high = x - 1;
    int result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == q) {
            result = mid + 1;
            high = mid - 1;
        }
        else if (a[mid] < q) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return result;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int a[n], q[m];

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < m; i++) {
        scanf("%d", &q[i]);
    }

    for (int i = 0; i < m; i++) {
        int res = search(a, n, q[i]);
        printf("%d\n", res);
    }

    return 0;
}
 