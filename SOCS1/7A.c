#include <stdio.h>

struct std {
    char id[101];
    char name[101];
    int age;
};

int main() {
    int x;
    scanf("%d", &x);

    struct std s[x];

    for (int i = 0; i < x; i++) {
        scanf("%s", s[i].id);
        getchar();
        
        fgets(s[i].name, 101, stdin);

        for (int j = 0; s[i].name[j] != '\0'; j++) {
            if (s[i].name[j] == '\n') {
                s[i].name[j] = '\0';
                break;
            }
        }

        scanf("%d", &s[i].age);
    }

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int q;
        scanf("%d", &q);

        printf("Query #%d:\n", i + 1);
        printf("ID: %s\n", s[q - 1].id);
        printf("Name: %s\n", s[q - 1].name);
        printf("Age: %d\n", s[q - 1].age);
    }

    return 0;
}
