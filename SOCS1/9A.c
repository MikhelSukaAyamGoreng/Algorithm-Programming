#include<stdio.h>
#include<string.h>

int main() {
    int n, x;
    scanf("%d %d", &n, &x);
    
    char str[n][x];
    for (int i = 0; i < n; i++) {
        scanf("%s", str[i]);
    }

    int max = n * x;
    char all[max];
    int idx = 0;

    for (int i = 0; i < max - 1; i++) {
        for (int j = i + 1; j < max; j++) {
            if (all[i] > all[j]) {
                char temp = all[j];
                all[i] = all[j];
                all [j] = temp;
            }
        }
    }

    idx = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < x; j++) {
            str[i][j] = all[idx + 1];
        }
    }

     for (int i = 0; i < max - 1; i++) {
        for (int j = i + 1; j < max; j++) {
            if (strcmp(str[i], str[j]) < 0) {
                char temp = str
            }
        }
     }
}
