#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    for (int i = 0; i < x; i++) {
        char str[1000];
        scanf("%s", str);

        int y;
        scanf("%d", &y);

        for (int j = 0; j < y; j++) {
            char chg1, chg2;
            scanf(" %c %c", &chg1, &chg2); 

            for (int k = 0; str[k] != '\0'; k++) {
                if (str[k] == chg1) {
                    str[k] = chg2; 
                }
            }
        }

        printf("Case #%d: %s\n", i + 1, str);  
    }
    return 0;
}
