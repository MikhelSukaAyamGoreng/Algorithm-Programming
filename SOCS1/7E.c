#include <stdio.h>
#include <string.h>

struct value {
    char id[20];
    char name[1000];
    int score;
};

int main() {
    int x;
    scanf("%d", &x);
    getchar(); 

    struct value v[x];
    
    for (int i = 0; i < x; i++) {
        fgets(v[i].id, sizeof(v[i].id), stdin);
        v[i].id[strcspn(v[i].id, "\n")] = 0; 
        fgets(v[i].name, sizeof(v[i].name), stdin);
        v[i].name[strcspn(v[i].name, "\n")] = 0;

        scanf("%d", &v[i].score);
        getchar(); 
    }

    int total = 0;
    for (int i = 0; i < x; i++) {
        total += v[i].score;
    }
    double mean = (double) total / x;

    for (int i = 0; i < x; i++) {
        if (v[i].score >= mean) {
            printf("%s %s\n", v[i].id, v[i].name);
        }
    }

    return 0;
}
