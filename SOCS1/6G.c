#include<stdio.h>

char y[2];

void f(int x, char s1, char s2, char res[]) {
    char l[2000], r[2000];
    int i, j;
    
    if (x == 0) {
        res[0] = s1;
        res[1] = '\0';
        return;
    }
    if (x == 1) {
        res[0] = s2;
        res[1] = '\0';
        return;
    }
    
    f(x - 1, s1, s2, l);
    f(x - 2, s1, s2, r);

    for (i = 0; l[i] != '\0'; i++)
        res[i] = l[i];
    for (j = 0; r[j] != '\0'; j++)
        res[i + j] = r[j];
    res[i + j] = '\0';
}

int main(){
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++){
        int x;
        char s1, s2;
        char res[2000];
        
        scanf("%d %c %c", &x, &s1, &s2);
        f(x, s1, s2, res);

        printf("Case #%d: %s\n", i + 1, res);
    }
}