#include<stdio.h>
// Basically Binary Search requires recurssioin to find the target
    // It works by checking from left and right untill it finds the target
    // Mid is the fundamentals of Binary Search as it dictates which part shoudld be searched
int BinarySearch (int arr[], int left, int right, int target) {
    if (left > right) {
        return -1;
    }

    int mid = left + (right - left) / 2;

    if (arr[mid] == target) {
        return mid;
    }
    else if (arr[mid] > target) {
        BinarySearch(arr, left, mid - 1, target);
    }
    else if (arr[mid] < target) {
        BinarySearch(arr, mid + 1, right, target);
    }
}

int main() {
    int x;
    scanf("%d", &x);

    int y[x];
    for (int i = 0; i < x; i++) {
        scanf("%d", &y[i]);
    }

    int target;
    scanf("%d", &target);

    int result = BinarySearch(y, 0, x, target);
    printf("%d\n", result);
    return 0;
}