#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        char str[1005]; 
        scanf("%s", str);

        int len = 0;
        while (str[len] != '\0') {
            len++;
        }

        for (int j = 0; j < len / 2; j++) {
            char temp = str[j];
            str[j] = str[len - j - 1];
            str[len - j - 1] = temp;
        }

        printf("Case #%d : %s\n", i + 1, str);
    }

    return 0;
}
