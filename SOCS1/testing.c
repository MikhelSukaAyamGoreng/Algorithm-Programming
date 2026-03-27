#include<stdio.h>
#include<string.h>

int quicksort(int x[], int low, int high) {
    if (low >= high) {
        return;
    }

    int pivot = x[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (x[j] < pivot) {
            i++;
            int temp = x[i];
            x[i] = x[j];
            x[j] = temp;
        }
    }

    int temp = x[i + 1];
    x[i + 1] = x[high];
    x[high] = temp;

    int pi = i + 1;

    quicksort(x, low, pi - 1);
    quicksort(x, pi + 1, high);    
}
 
int search(int x[], int total) {
    int result = 0;
    if (total % 2 != 0) {
        result = x[(total + 1) / 2];
    }
    else {
        result = x[((total / 2) + (total / 2 + 1) / 2)];
    }
    
    return result;
}

int main() {
    FILE *f = fopen("testdata.in", "r");
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int column;
        int row; 
        scanf("%d %d", &column, &row);

        int total = column * row;
        int x[total];
        for (int j = 0; j < total; j++) {
            fscanf(f, "%d", &x[j]);
        }
        fclose(f);

        int result = search(x, total);
        printf("Case #%d: %d", i + 1, result);
    }

    return 0;
}