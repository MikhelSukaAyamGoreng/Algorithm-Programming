#include <stdio.h>

int Fibonacci(int x, int memo[]) {
    if (memo[x] != -1)
        return memo[x];

    if (x == 0)
        memo[x] = 0;
    else if (x == 1)
        memo[x] = 1;
    else
        memo[x] = Fibonacci(x - 1, memo) + Fibonacci(x - 2, memo);

    return memo[x];
}

int main() {
    int x;
    scanf("%d", &x);

    int memo[x + 1];
    for (int i = 0; i <= x; i++)
        memo[i] = -1;

    int result = Fibonacci(x, memo);
    printf("%d\n", result);

    return 0;
}
