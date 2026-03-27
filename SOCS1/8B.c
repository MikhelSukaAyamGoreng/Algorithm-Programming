#include <stdio.h>
#include <string.h>

int binary(char friend[][45], char name[], int l, int r) {
    while (l <= r) {
        int mid = (l + r) / 2;
        int cmp = strcmp(name, friend[mid]);
        if (cmp == 0) return mid;
        else if (cmp < 0) r = mid - 1;
        else l = mid + 1;
    }
    return -1;
}

int main() {
    int n;
    scanf("%d", &n);
    getchar(); 

    char friend[n][45], tree[n][100];
    char line[200];

    for (int i = 0; i < n; i++) {
        fgets(line, sizeof(line), stdin);
        line[strcspn(line, "\n")] = '\0'; 

        char *hash = strchr(line, '#');  
        *hash = '\0';                    

        strcpy(friend[i], line);        
        strcpy(tree[i], hash + 1);      
    }

    int t;
    scanf("%d", &t);

    char name[t][45];
    for (int i = 0; i < t; i++) {
        scanf("%s", name[i]);
    }

    for (int i = 0; i < t; i++) {
        int idx = binary(friend, name[i], 0, n - 1);
        if (idx != -1)
            printf("Case #%d: %s\n", i + 1, tree[idx]);
        else
            printf("Case #%d: N/A\n", i + 1);
    }

    return 0;
}
