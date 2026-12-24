
#include <stdio.h>

int main() {
    int n, tong = 0;

    scanf("%d", &n);

    while (n > 0) {
        tong += n % 1000;
        n /= 1000;
    }

    printf("%d", tong);

    return 0;
}
