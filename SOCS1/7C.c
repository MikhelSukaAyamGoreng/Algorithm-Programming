#include <stdio.h>
#include <string.h>

struct family {
    char father[1000];
    char mother[1000];
    int siblings;
};

struct student {
    char code[1000];
    char name[1000];
    char gender[1000];
    struct family fam;
};

struct lecturer {
    char code[1000];
    char name[1000];
    char gender[1000];
    int students;
    struct student s[100];
};

int main() {
    int x;
    scanf("%d", &x);
    getchar(); 

    struct lecturer l[100];

    for (int i = 0; i < x; i++) {
        fgets(l[i].code, sizeof(l[i].code), stdin);
        l[i].code[strcspn(l[i].code, "\n")] = '\0';

        fgets(l[i].name, sizeof(l[i].name), stdin);
        l[i].name[strcspn(l[i].name, "\n")] = '\0';

        fgets(l[i].gender, sizeof(l[i].gender), stdin);
        l[i].gender[strcspn(l[i].gender, "\n")] = '\0';

        scanf("%d", &l[i].students);
        getchar();

        for (int j = 0; j < l[i].students; j++) {
            fgets(l[i].s[j].code, sizeof(l[i].s[j].code), stdin);
            l[i].s[j].code[strcspn(l[i].s[j].code, "\n")] = '\0';

            fgets(l[i].s[j].name, sizeof(l[i].s[j].name), stdin);
            l[i].s[j].name[strcspn(l[i].s[j].name, "\n")] = '\0';

            fgets(l[i].s[j].gender, sizeof(l[i].s[j].gender), stdin);
            l[i].s[j].gender[strcspn(l[i].s[j].gender, "\n")] = '\0';

            fgets(l[i].s[j].fam.father, sizeof(l[i].s[j].fam.father), stdin);
            l[i].s[j].fam.father[strcspn(l[i].s[j].fam.father, "\n")] = '\0';

            fgets(l[i].s[j].fam.mother, sizeof(l[i].s[j].fam.mother), stdin);
            l[i].s[j].fam.mother[strcspn(l[i].s[j].fam.mother, "\n")] = '\0';

            scanf("%d", &l[i].s[j].fam.siblings);
            getchar();
        }
    }

    int k;
    scanf("%d", &k);
    k--; 

    printf("Kode Dosen: %s\n", l[k].code);
    printf("Nama Dosen: %s\n", l[k].name);
    printf("Gender Dosen: %s\n", l[k].gender);
    printf("Jumlah Mahasiswa: %d\n", l[k].students);

    for (int j = 0; j < l[k].students; j++) {
        printf("Kode Mahasiswa: %s\n", l[k].s[j].code);
        printf("Nama Mahasiswa: %s\n", l[k].s[j].name);
        printf("Gender Mahasiswa: %s\n", l[k].s[j].gender);
        printf("Nama Ayah: %s\n", l[k].s[j].fam.father);
        printf("Nama Ibu: %s\n", l[k].s[j].fam.mother);
        printf("Jumlah Saudara Kandung: %d\n", l[k].s[j].fam.siblings);
    }

    return 0;
}
