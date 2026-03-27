#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 0; t < T; t++) {
        int N, M, Q;
        scanf("%d %d %d", &N, &M, &Q);

        int pattern[55][55]; 
        int light[55] = {0}; 
        
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                scanf("%d", &pattern[i][j]);
            }
        }

        
        for (int k = 0; k < Q; k++) {
            int friend_id;
            scanf("%d", &friend_id);
            friend_id--; 

            for (int j = 0; j < M; j++) {
                if (pattern[friend_id][j] == 1) {
                    light[j] = 1 - light[j];
                }
            }
        }

        printf("Case #%d:\n", t + 1);
        for (int j = 0; j < M; j++) {
            if (light[j] == 1)
                printf("YES\n");
            else
                printf("NO\n");
        }
    }

    return 0;
}
