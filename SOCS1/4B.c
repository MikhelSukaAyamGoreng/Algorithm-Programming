#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    for (int k = 0; k < x; k++) {
        char str[505]; 
        scanf("%s", str);

        int len = 0;
        while (str[len] != '\0') {
            len++;
        }

        int isPalindrome = 1;
        for (int i = 0; i < len / 2; i++) {
            if (str[i] != str[len - i - 1]) {
                isPalindrome = 0;
                break;
            }
        }

        if (isPalindrome) {
            printf("Case #%d: Yay, it's a palindrome\n", k + 1);
        }       
        else {
            printf("Case #%d: Nah, it's not a palindrome\n", k + 1);
        }

    }
}
