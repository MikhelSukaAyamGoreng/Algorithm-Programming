#include <stdio.h>
// For ascending it is arr[j] < pivot 
    // Because it always swap if it is smaller than the pivot
    // Meaning that the smallest one will always be at the left side
// For descending it is arr[j] > pivot
    // Because it always swap if it is bigger than the pivot 
    // Meaning that the biggest one will always be at tne left side

void quicksort (int array[], int low, int high) {
    if (low >= high) return;
    int pivot = array[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (array[j] < pivot) {
            i++;
            int temp = array[j];
            array[j] = array[i];
            array[i] = temp;
        }
    }

    int temp = array[i + 1];
    array[i + 1] = array[high];
    array[high] = temp;

    int mid = i + 1;

    quicksort(array, low, mid - 1);
    quicksort(array, mid + 1, high);
}

int main()  {
    int x;
    scanf("%d", &x);

    int y[x];
    for (int i = 0; i < x; i++) {
        scanf("%d", &y[i]);
    }

    quicksort(y, 0, x - 1);
    for (int i = 0; i < x; i++) {
        printf("%d", y[i]);
    }
}