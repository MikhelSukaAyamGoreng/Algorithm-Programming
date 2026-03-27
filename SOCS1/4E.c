#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 0; t < T; t++) {
        int Q;
        char S[1005]; 
        scanf("%d %s", &Q, S);

        for (int q = 0; q < Q; q++) {
            int L, R;
            scanf("%d %d", &L, &R);

    
            int left = L - 1;
            int right = R - 1;

            while (left < right) {
                char temp = S[left];
                S[left] = S[right];
                S[right] = temp;
                left++;
                right--;
            }
        }

        printf("Case #%d: %s\n", t + 1, S);
    }

    return 0;
}
