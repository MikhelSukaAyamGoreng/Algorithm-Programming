#include <stdio.h>

int dx[8] = {-2,-1,1,2,2,1,-1,-2};
int dy[8] = {1,2,2,1,-1,-2,-2,-1};

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    for (int tc = 1; tc <= T; tc++) {
        char c1, c2;
        int n1, n2;
        scanf(" %c%d %c%d", &c1, &n1, &c2, &n2);

        int sx = (c1 >= 'a' && c1 <= 'h') ? c1 - 'a' : c1 - 'A';
        int sy = n1 - 1;
        int tx = (c2 >= 'a' && c2 <= 'h') ? c2 - 'a' : c2 - 'A';
        int ty = n2 - 1;

        if (sx == tx && sy == ty) {
            printf("Case #%d: 0\n", tc);
            continue;
        }

        int visited[8][8] = {0};
        int qx[64], qy[64], qd[64];
        int head = 0, tail = 0;

        qx[tail] = sx; qy[tail] = sy; qd[tail] = 0; tail++;
        visited[sx][sy] = 1;

        int answer = -1;

        while (head < tail) {
            int x = qx[head];
            int y = qy[head];
            int d = qd[head];
            head++;

            for (int k = 0; k < 8; k++) {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx < 0 || nx >= 8 || ny < 0 || ny >= 8) continue;
                if (visited[nx][ny]) continue;

                if (nx == tx && ny == ty) {
                    answer = d + 1;
                    head = tail; 
                    break;
                }

                visited[nx][ny] = 1;
                qx[tail] = nx;
                qy[tail] = ny;
                qd[tail] = d + 1;
                tail++;
            }
        }

        if (answer == -1) {
            /* If not found in the loop, maybe target was start (already handled), but keep safe */
            printf("Case #%d: 0\n", tc);
        } else {
            printf("Case #%d: %d\n", tc, answer);
        }
    }

    return 0;
}
