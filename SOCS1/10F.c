#include <stdio.h>

int sum() {
    
}

int BinarySearch(int arr[], int left, int right, int target) {
    if (left > right) {
        return -1;
    }

    int mid = left + (right - left) / 2;

    if ()
}

int main() {
    int x;
    scanf("%d", &x);

    int n, m;

    for (int i = 0; i < x; i++) {
        scanf("%d %d", &n, &m);
        int t[n];
        for (int j = 0; j < n; j++) {
            scanf("%d", &t[j]);
        }

        int result = BinarySearch(x, 0, n - 1, m);
        printf("Case #%d: %d\n", i + 1, result);
    }
}