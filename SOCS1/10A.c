#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char name[256];
    int score;
} player;

/* Binary search on sorted-by-name array.
   Returns index (0-based) or -1 if not found.
*/
int binary_search(player *p, int n, const char key[]) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;
        int cmp = strcmp(p[mid].name, key);
        if (cmp == 0) return mid;
        if (cmp < 0) l = mid + 1;
        else r = mid - 1;
    }
    return -1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    /* allocate on heap to avoid large stack usage */
    player *p = malloc(sizeof(player) * t);
    if (!p) return 0;

    for (int i = 0; i < t; ++i) {
        /* read name and score */
        if (scanf("%255s %d", p[i].name, &p[i].score) != 2) {
            free(p);
            return 0;
        }
    }

    int m;
    if (scanf("%d", &m) != 1) {
        free(p);
        return 0;
    }

    for (int q = 0; q < m; ++q) {
        char a[256], b[256];
        if (scanf("%255s %255s", a, b) != 2) break;

        /* same-name check required by problem */
        if (strcmp(a, b) == 0) {
            printf("not valid\n");
            continue;
        }

        int idx1 = binary_search(p, t, a);
        int idx2 = binary_search(p, t, b);

        if (idx1 == -1 || idx2 == -1) {
            printf("not found\n");
            continue;
        }

        int scoreGap;
        if (p[idx1].score > p[idx2].score)
            scoreGap = p[idx1].score - p[idx2].score;
        else
            scoreGap = p[idx2].score - p[idx1].score;

        int boardGap;
        if (idx1 > idx2) boardGap = idx1 - idx2;
        else boardGap = idx2 - idx1;

        printf("%d %d\n", scoreGap, boardGap);
    }

    free(p);
    return 0;
}
