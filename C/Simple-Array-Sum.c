/*
 * Problem: Simple Array Sum (HackerRank)
 * Approach: Iterate through the array once and accumulate the sum.
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */
#include <stdio.h>

int simpleArraySum(int ar_count, int* ar) {
    int sum = 0;
    for (int i = 0; i < ar_count; i++) {
        sum += ar[i];
    }
    return sum;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int ar[1000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &ar[i]);
    }

    printf("%d\n", simpleArraySum(n, ar));
    return 0;
}
