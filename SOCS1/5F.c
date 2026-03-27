#include <stdio.h>
#include <string.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        char A[20], B[20];
        scanf("%s %s", A, B);

        int lenA = strlen(A);
        int lenB = strlen(B);

        int i = lenA - 1;
        int j = lenB - 1;
        char result[25];
        int k = 0;

        while (i >= 0 || j >= 0) {
            int digitA = (i >= 0) ? A[i] - '0' : 0;
            int digitB = (j >= 0) ? B[j] - '0' : 0;
            int sum = (digitA + digitB) % 10;
            result[k++] = sum + '0';
            i--;
            j--;
        }
        result[k] = '\0';

        for (int a = 0, b = k - 1; a < b; a++, b--) {
            char temp = result[a];
            result[a] = result[b];
            result[b] = temp;
        }

        int start = 0;
        while (result[start] == '0' && result[start + 1] != '\0') start++;

        printf("Case #%d: %s\n", t, result + start);
    }

    return 0;
}
