
#include <stdio.h>

int main() {
    int n, tong = 0;

    scanf("%d", &n);

    while (n > 0) {
        tong += n % 1;
        n /= 1;
    }

    printf("%d", tong);

    return 0;
}
