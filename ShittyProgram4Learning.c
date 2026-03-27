#include<stdio.h>
#include<string.h>

int LinearSearch(int y[], int num, int target) {
    for (int i = 0; i < num; i++) {
        if (y[i] == target) {
            return i;
        }
    }
    return -1;
}

int BinarySearch(int arr[], int left, int right, int target) {
    if (left > right) return -1;

    int mid = left + (right - left) / 2;

    if (arr[mid] == target) {
        return mid;
    }
    else if (arr[mid] > target) {
        return BinarySearch(arr, left, mid - 1, target);
    }
    else {
        return BinarySearch(arr, mid + 1, right, target);
    }
}

void QuickSortAsc(int arr[], int low, int high) {
    if (low >= high) return;
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            int temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    
    int mid = i + 1;
    
    QuickSortAsc(arr, low, mid - 1);
    QuickSortAsc(arr, mid + 1, high);
}

void QuickSortDesc(int arr[], int low, int high) {
    if (low >= high) return;
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] > pivot) {
            i++;
            int temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp; 
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    int mid = i + 1;

    QuickSortDesc(arr, low, mid - 1);
    QuickSortDesc(arr, mid + 1, high);

}

int main() {
    int x;
    scanf("%d", &x);

    int y[x];
    for (int i = 0; i < x; i++) {
        scanf("%d", &y[i]);
    }

    // Option For Sorting or Searcg
    int op;
    printf("Would you like to Sort(1) or Search(2)? ");
    scanf("%d", &op);

    if (op == 1) {
        int op2;
        printf("Would You like it to be Ascending(1) or Descending(2)? ");
        scanf("%d", &op2);

        if (op2 == 1) {
            QuickSortAsc(y, 0, x - 1);
        }
        else if (op2 == 2) {
            QuickSortDesc(y, 0, x - 1);
        }
        
        for (int i = 0; i < x; i++) {
            printf("%d ", y[i]);
        }
    }
    
    if (op == 2) {
        char ask[10];
        printf("Is your array sorted (yes or no)? ");
        scanf("%s", ask);
        
        int target;
        printf("What is your target? ");
        scanf("%d", &target);
        
        if (strcmp(ask, "yes") == 0) {
            int result = BinarySearch(y, 0 , x - 1, target);
            printf("%d", result);
        }
        
        else if (strcmp(ask, "no") == 0) {
            int result = LinearSearch(y, x, target);
            printf("%d", result + 1);
        }
    }

    return 0;
}