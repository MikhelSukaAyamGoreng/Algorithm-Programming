#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i = 0; i < t; i++) {
        char name[100005]; 
        int freq[26] = {0};
        scanf("%s", name);

        int distinct = 0;
        for (int j = 0; name[j] != '\0'; j++) {
            int idx = name[j] - 'a';
            if (freq[idx] == 0) {
                distinct++;
                freq[idx] = 1;
            }
        }

        if (distinct % 2 == 0) {
            printf("Case #%d: Yay\n", i + 1);
        } else {
            printf("Case #%d: Ewwww\n", i + 1);
        }
    }

    return 0;
}
