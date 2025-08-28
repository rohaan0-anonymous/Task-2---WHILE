
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter Number : ");
    scanf("%d", &n);

    while(i <= n) {
        sum += i;
        i += 2;
    }

    printf("Sum of even numbers is: %d\n", sum);
    return 0;
}
