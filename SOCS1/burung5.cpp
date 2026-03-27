#include<stdio.h>

int main(){
    char id[11];
    char name[100];
    char cls [10];
    int num;

    scanf("%s", id);
    getchar();
    scanf("%[^\n]", &name);
    getchar();
    scanf("%s", cls);
    getchar();
    scanf("%d", &num);
    getchar();

    printf("Id %4s %s\n", ":", id);
    printf("Name %2s %s\n", ":", name);
    printf("Class %1s %s\n", ":", cls);
    printf("Num %3s %d\n", ":", num);
    return 0;
}