#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum += i;
    }

    printf("Tong S = %lld\n", sum);
    return 0;
}
