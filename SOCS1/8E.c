#include <stdio.h>
#include <string.h>

struct product {
    char name[1000];
    int stock;
};

int main() {
    FILE* f = fopen("testdata.in", "r");

    int t;
    fscanf(f, "%d\n", &t);

    for (int i = 0; i < t; i++) {
        int x;
        fscanf(f, "%d\n", &x);

        struct product pro[1000];
        int count = 0;

        for (int j = 0; j < x; j++) {
            char o[100], p[10000];
            int s;
            fscanf(f, "%[^#]#%[^#]#%d\n", o, p, &s);

            int idx = -1;
            for (int k = 0; k < count; k++) {
                if (strcmp(pro[k].name, p) == 0) {
                    idx = k;
                    break;
                }
            }

            if (idx == -1) {
                idx = count++;
                strcpy(pro[idx].name, p);
                pro[idx].stock = 0;
            }

            if (strcmp(o, "buy") == 0)
                pro[idx].stock += s;
            else
                pro[idx].stock -= s;
        }

        printf("Case #%d:\n", i + 1);

        int negative = 0;
        for (int j = 0; j < count; j++) {
            if (pro[j].stock < 0) {
                negative = 1;
                break;
            }
        }

        if (negative) {
            for (int j = 0; j < count; j++)
                if (pro[j].stock < 0)
                    printf("stock is not enough for product %s\n", pro[j].name);
        } else {
            for (int j = 0; j < count; j++)
                printf("%s - %d\n", pro[j].name, pro[j].stock);
        }
    }

    fclose(f);
    return 0;
}
