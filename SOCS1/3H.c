#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);

    for (int i = 0; i < a; i++) {
        int house;
        scanf("%d", &house);

        int noh[house]; 

        for (int j = 0; j < house; j++) {
            scanf("%d", &noh[j]);
        }

        int min = noh[1] - noh[0];
        if (min < 0) min = -min;

        for (int k = 0; k < house - 1; k++) {
            int result = noh[k] - noh[k + 1];
            if (result < 0) result = -result;

            if (result < min) {
                min = result;
            }
        }

        printf("Case #%d: %d\n", i + 1, min);
    }

    return 0;
}
