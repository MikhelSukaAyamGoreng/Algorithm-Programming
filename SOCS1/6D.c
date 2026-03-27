#include <stdio.h>

char house[105][105];
int visited[105][105];
int n, m, flooded;

void flood(int r, int c) {
    if (r < 0 || r >= n || c < 0 || c >= m) return;

    if (house[r][c] == '#' || visited[r][c]) return;

    visited[r][c] = 1;

    if (house[r][c] == '.') flooded++;

    flood(r + 1, c);
    flood(r - 1, c);
    flood(r, c + 1);
    flood(r, c - 1);
}

int main() {
    int t;
    scanf("%d", &t);

    for (int tc = 1; tc <= t; tc++) {
        scanf("%d %d", &n, &m);
        
        for (int i = 0; i < n; i++) {
            scanf("%s", house[i]);
        }

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                visited[i][j] = 0;

        flooded = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (house[i][j] == 'S') {
                    visited[i][j] = 1;  
                    flood(i + 1, j);
                    flood(i - 1, j);
                    flood(i, j + 1);
                    flood(i, j - 1);
                }
            }
        }

        printf("Case #%d: %d\n", tc, flooded);
    }

    return 0;
}
