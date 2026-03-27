#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);
    for (int i = 0; i < x; i++) {
        char sen[1005]; 
        scanf("%s", sen);

        printf("Case #%d:\n", i + 1);

        for (int j = 0; sen[j] != '\0'; j++) {
            if (sen[j] >= 'A' && sen[j] <= 'D') {
                printf("A");
            }
            else if (sen[j] >= 'E' && sen[j] <= 'H') {
                printf("E");
            }
            else if (sen[j] >= 'I' && sen[j] <= 'N') {
                printf("I");
            }
            else if (sen[j] >= 'O' && sen[j] <= 'T') {
                printf("O");
            }
            else {
                printf("U");
            }
        }
        printf("\n");

        for (int j = 0; sen[j] != '\0'; j++) {
            if (sen[j] == 'A' || sen[j] == 'E' || sen[j] == 'I' || sen[j] == 'O' || sen[j] == 'U') {
                printf("0");
            }
            else if (sen[j] >= 'B' && sen[j] <= 'D') {
                printf("%d", sen[j] - 'A');
            }
            else if (sen[j] >= 'F' && sen[j] <= 'H') {
                printf("%d", sen[j] - 'E');
            }
            else if (sen[j] >= 'J' && sen[j] <= 'N') {
                printf("%d", sen[j] - 'I');
            }
            else if (sen[j] >= 'P' && sen[j] <= 'T') {
                printf("%d", sen[j] - 'O');
            }
            else { 
                printf("%d", sen[j] - 'U');
            }
        }
        printf("\n");
    }
    return 0;
}
