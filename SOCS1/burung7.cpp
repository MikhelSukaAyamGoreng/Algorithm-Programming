#include<stdio.h>

int main(){
    char name1[200];
    char name2[200];
    char name3[200];

    scanf("%s", name1);
    scanf("%s", name2);
    scanf("%s", name3);
    
    printf("%s %s %s\n", name3, name2, name1);
    return 0;
}