#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    for (int i = 0; i < x; i++) {
        int N;
        char str[105];
        scanf("%d", &N);
        getchar(); 

        fgets(str, sizeof(str), stdin);

       
        for(int k = 0; str[k] != '\0'; k++) {
            if (str[k] == '\n') {
                str[k] = '\0';
                break;
            }
        }

        int z = 0;
        for(int j = 0; str[j] != '\0'; j++) {
            if (str[j] >= 'a' && str[j] <= 'z') { 
                str[z++] = str[j];
            }
        }
        str[z] = '\0'; 

        printf("Case #%d: %s\n", i + 1, str);
    }

    return 0;
}

