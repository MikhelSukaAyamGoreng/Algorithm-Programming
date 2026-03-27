#include<stdio.h>
#include<string.h>

typedef struct{
    int code;
    char name[100];
}AquaDuct;

int isSmaller(AquaDuct a, AquaDuct b) {
    if (a.code != b.code) return a.code < b.code;
    return strcmp(a.name, b.name) < 0;
}

void QuickSort(AquaDuct duct[], int low, int high) {
    if (low >= high) return;

    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (isSmaller(duct[j], duct[high])) {
            i++;
            AquaDuct temp = duct[j];
            duct[j] = duct[i];
            duct[i] = temp;
        }
    }

    int mid = i + 1;
    
    AquaDuct temp = duct[mid];
    duct[mid] = duct[high];
    duct[high] = temp;

    QuickSort(duct, low, mid - 1);
    QuickSort(duct, mid + 1, high);
}

int main() {
    int x;
    scanf("%d", &x);

    AquaDuct duct[x];
    for (int i = 0; i < x; i++) {
        scanf("%[^#]#%d", duct[i].name, &duct[i].code);
    }

    QuickSort(duct, 0, x - 1);

    for (int i = 0; i < x; i++) {
        printf("%d. %s\n", i + 1, duct[i].name);
    }

    return 0;
}