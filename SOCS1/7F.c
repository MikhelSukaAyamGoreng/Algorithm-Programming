#include <stdio.h>
#include <string.h>

struct student {
    char name[10000];
    char nim[10000];
    int age;
    char postal[1000];
    char place[10000];
    char birth[10000];
    char school[10000];
    int sibling;
    int height;
    char bank[10000];
};

int main() {
    int n;
    scanf("%d", &n);
    getchar();

    struct student s[n];

    for (int i = 0; i < n; i++) {
        fgets(s[i].name, sizeof(s[i].name), stdin);
        s[i].name[strcspn(s[i].name, "\n")] = 0;

        fgets(s[i].nim, sizeof(s[i].nim), stdin);
        s[i].nim[strcspn(s[i].nim, "\n")] = 0;

        scanf("%d", &s[i].age);
        getchar();

        fgets(s[i].postal, sizeof(s[i].postal), stdin);
        s[i].postal[strcspn(s[i].postal, "\n")] = 0;

        fgets(s[i].place, sizeof(s[i].place), stdin);
        s[i].place[strcspn(s[i].place, "\n")] = 0;

        fgets(s[i].birth, sizeof(s[i].birth), stdin);
        s[i].birth[strcspn(s[i].birth, "\n")] = 0;

        fgets(s[i].school, sizeof(s[i].school), stdin);
        s[i].school[strcspn(s[i].school, "\n")] = 0;

        scanf("%d", &s[i].sibling);
        scanf("%d", &s[i].height);
        getchar();

        fgets(s[i].bank, sizeof(s[i].bank), stdin);
        s[i].bank[strcspn(s[i].bank, "\n")] = 0;
    }

    for (int i = 0; i < n; i++) {
        printf("Mahasiswa ke-%d:\n", i + 1);
        printf("Nama: %s\n", s[i].name);
        printf("NIM: %s\n", s[i].nim);
        printf("Umur: %d\n", s[i].age);
        printf("Kode Pos: %s\n", s[i].postal);
        printf("Tempat Lahir: %s\n", s[i].place);
        printf("Tanggal Lahir: %s\n", s[i].birth);
        printf("Almamater SMA: %s\n", s[i].school);
        printf("Jumlah Saudara Kandung: %d\n", s[i].sibling);
        printf("Tinggi Badan: %d\n", s[i].height);
        printf("NOMOR REKENING: %s\n", s[i].bank);
    }


    return 0;
}
