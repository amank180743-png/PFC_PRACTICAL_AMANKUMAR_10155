#include <stdio.h>
int main() {
    // Name : Aman kumar
    // ERP : 10155
    int a, b;
    printf("Enter a and b: ");
    scanf("%d %d", &a, &b);

    if (a <= b) {
        for (int i = a; i <= b; i++)
            printf("%d ", i);
    } else {
        for (int i = a; i >= b; i--)
            printf("%d ", i);
    }

    return 0;
}