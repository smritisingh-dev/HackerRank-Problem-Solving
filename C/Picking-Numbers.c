/*
 * Problem: Picking Numbers (HackerRank)
 * Approach: Count frequencies of each value (0..100) and find the maximum of freq[v] + freq[v + 1].
 * Time Complexity: O(n)
 * Space Complexity: O(1) (fixed 101-element frequency array)
 */
#include <stdio.h>

int pickingNumbers(int a_count, int* a) {
    int freq[101] = {0};
    for (int i = 0; i < a_count; i++) {
        if (a[i] >= 0 && a[i] <= 100) {
            freq[a[i]]++;
        }
    }

    int max_len = 0;
    for (int v = 0; v < 100; v++) {
        int pair_len = freq[v] + freq[v + 1];
        if (pair_len > max_len) {
            max_len = pair_len;
        }
    }
    return max_len;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int a[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("%d\n", pickingNumbers(n, a));
    return 0;
}
