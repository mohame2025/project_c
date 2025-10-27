#include <stdio.h>

int main() {
    int x, y;
    int A, b;

    printf("Gib zwei Zahlen ein (z. B. 7 3):\n");
    scanf("%d %d", &x, &y);

    A = x + y;
    A++;
    b = x - y;


    printf("A = %d\n", A);
    printf("b = %d\n", b);

    return 0;

}

