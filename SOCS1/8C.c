#include <stdio.h>
#include <string.h>

int main() {
    int T;
    scanf("%d", &T);
    getchar();

    while (T--) {
        char x[105];
        scanf("%s", x);

        int n;
        scanf("%d", &n);

        char A[26], B[26];
        for (int i = 0; i < n; i++) {
            scanf(" %c %c", &A[i], &B[i]);
        }

        int len = strlen(x);
        for (int i = 0; i < len; i++) {
            for (int j = 0; j < n; j++) {
                if (x[i] == A[j]) {
                    x[i] = B[j];
                    break; 
                }
            }
        }

        int freq[26] = {0};
        for (int i = 0; i < len; i++) {
            freq[x[i] - 'A']++;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                printf("%c %d\n", i + 'A', freq[i]);
            }
        }
    }
    return 0;
}
