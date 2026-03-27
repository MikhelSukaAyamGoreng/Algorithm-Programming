#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    for (int i = 0; i < x; i++) {
        int n;
        long long z;
        char str[1000];

        scanf("%d %lld", &n, &z);
        getchar(); 
        fgets(str, sizeof(str), stdin);

        for (int j = 0; str[j] != '\0'; j++) {
            if (str[j] == '\n') {
                str[j] = '\0';
                break;
            }
        }

        z = z % 26;

        for (int k = 0; str[k] != '\0'; k++) {
            int orig = str[k] - 'a';
            int enc = (orig + z) % 26;
            str[k] = enc + 'a';
        }

        printf("Case #%d: %s\n", i + 1, str);
    }

    return 0;
}
