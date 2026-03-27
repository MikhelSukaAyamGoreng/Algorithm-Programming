#include <stdio.h>

void c(char a[]) {
    int len = 0;
    while (a[len] != '\0' && a[len] != '\n') {
        len++;
    }

    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    a[len] = '\0'; 
}

int main() {
    int x;
    scanf("%d", &x);
    getchar(); 

    for (int i = 0; i < x; i++) {
        char sen[1000];
        fgets(sen, sizeof(sen), stdin); 

        c(sen); 

        printf("Case #%d: %s\n", i + 1, sen);
    }

    return 0;
}
