#include <stdio.h>
#include <string.h>

struct data {
    char code[1000];
    char name[1000];
    int credit;
};

int main() {
    int x;
    scanf("%d", &x);
    struct data d[x];
    getchar();

    for (int i = 0; i < x; i++) {
        fgets(d[i].code, 1000, stdin);
        d[i].code[strcspn(d[i].code, "\n")] = 0;

        fgets(d[i].name, 1000, stdin);
        d[i].name[strcspn(d[i].name, "\n")] = 0;

        scanf("%d", &d[i].credit);
        getchar();
    }

    int f;
    scanf("%d", &f);

    for (int i = 0; i < f; i++) {
        int index;
        scanf("%d", &index);
        index--;
        printf("Query #%d:\n", i + 1);
        printf("Code: %s\n", d[index].code);
        printf("Name: %s\n", d[index].name);
        printf("Credits: %d\n", d[index].credit);
    }

    return 0;
}
