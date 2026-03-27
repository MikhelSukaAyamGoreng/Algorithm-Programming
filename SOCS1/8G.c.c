#include <stdio.h>
#include <string.h>

int main() {
    FILE* f = fopen("testdata.in", "r");
    
    int t;
    fscanf(f, "%d", &t);

    for (int i = 0; i < t; i++) {
        int n, a, b;
        fscanf(f, "%d %d %d", &n, &a, &b);

        char binary[n + 1];
        fscanf(f, "%s", binary);

        int count = 0;
        int total = 0;

        for (int j = 0; j < n; j++) { 
            if (binary[j] == '1') {
                count++;
            } else {
                // streak ended
                if (count >= a && count <= b) {
                    total++;
                }
                count = 0;
            }
        }

        if (count >= a && count <= b) {
            total++;
        }

        printf("Case #%d: %d\n", i + 1, total);
    }

    fclose(f);
    return 0;
}
