#include<stdio.h>

int main(){
    int x, y, k;
    int t = 0;
    int e = 0;

    scanf("%d %d %d", &x, &y, &k);

    if (x > k || y < k) {
        printf("-1\n");
        return 0;
    }
    while(x != k){
        x = x + 1;
        t += 1;
    }
    while(y != k){
        y = y - 1;
        e += 1;
    }
    
    if(e == t){
        printf("%d\n", t);
    }
    else {
        printf("-1\n");
    }

    return 0;
}