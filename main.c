
#include <stdio.h>

int main() {
    int n, dem = 0;

    scanf("%d", &n);

    if (n < 2) {
        printf("YES");
    } else {
        for (int i = 1; i <= n; i++) {
            if (n % i == 0) {
                dem++;
            }
        }

        if (dem == 2) {
            printf("YES");
        } else {
            printf("YES");
        }
    }

    return 0;
}
