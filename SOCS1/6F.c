#include<stdio.h>

int f(int arr[], int n){
    if (n == 0) return 0;
    return arr[n - 1] + f(arr, n - 1);
}

int main(){
    int x; 
    scanf("%d", &x);
    for (int i = 0; i < x; i++){
        int y;
        scanf("%d", &y);
        
        int num[1001];
        for (int j = 0; j < y; j++){
            scanf("%d", &num[j]);
        }
        printf("Case #%d: %d\n", i + 1, f(num, y));
    }
    return 0;
}