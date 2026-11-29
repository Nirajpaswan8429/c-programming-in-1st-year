// write a code to print  pascals pramind triangle using nested loop //

#include <stdio.h>

int main() {
    int n = 6;

    for (int i = 0; i < n; i++) {
        // Print leading spaces
        for (int s = 0; s < 2 * (n - i - 1); s++) {
            printf(" ");
        }

        int value = 1;

        for (int j = 0; j <= i; j++) {
            printf("%d", value);

            if (j < i) {
                printf("       ");
            }

            value = value * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}