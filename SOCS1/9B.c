#include<stdio.h>
#include<string.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int number, time;
        scanf("%d %d", &number, &time);
        
        int x[10000];
        for (int j = 0; j < number; j++) {
            scanf("%d", &x[j]);
        }

        for (int j = 0; j < number - 1; j++) {
            for (int k = j + 1; k < number; k++) {
                if (x[k] < x[j]) {
                    int temp = x[j];
                    x[j] = x[k];
                    x[k] = temp;
                }    
            }
        }

        int max = 0;
        int totalmax = 0;
        for (int j = 0; j < number; j++) {
            if (totalmax + x[j] <= time) {
                totalmax += x[j];
                max++;
            } else {
                break;
            }
        }

        int min = 0;
        int totalmin = 0;
        for (int j = number - 1; j >= 0; j--) {
            if (totalmin + x[j] <= time) {
                totalmin += x[j];
                min++;
            } else {
                break;
            }
        }

        printf("Case #%d: %d %d\n", i + 1, min, max);
    }
    return 0;
}
