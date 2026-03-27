#include <stdio.h>

// Factorial in Recurssive function
int RecurssionFactorial(int n) {
    if (n == 1) return 1;
    return n * RecurssionFactorial(n - 1);
}

int main() {
    int n = 5;
    // int factorial = 1;

    //Factorial in While loop
    // while (n >= 1) {
    //     factorial = n * factorial;
    //     n--;
    // }
    
    int result = RecurssionFactorial(n);
    // printf("While function result is: %d\n", factorial);
    printf("Recurssion result is: %d", result);

}