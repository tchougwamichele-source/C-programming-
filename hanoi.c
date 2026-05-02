#include <stdio.h>

void hanoi(int n, int from, int to, int temp)
{
    if (n == 1) {
        printf("%d --> %d\n", from, to);
        return;
    }

    /* Step 1: move n-1 disks out of the way */
    hanoi(n - 1, from, temp, to);

    /* Step 2: move the largest disk */
    printf("%d --> %d\n", from, to);

    /* Step 3: move n-1 disks to destination */
    hanoi(n - 1, temp, to, from);
}

int main(void)
{
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);

    hanoi(n, 1, 3, 2);  /* from peg 1, to peg 3, temp peg 2 */

    return 0;
}
