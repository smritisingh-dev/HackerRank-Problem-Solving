/*
 * Problem: Minimum Absolute Difference in an Array (HackerRank)
 * Approach: Sort the array with qsort, then take the minimum absolute difference between adjacent elements
 *           using long long to avoid 32-bit integer overflow.
 * Time Complexity: O(n log n)
 * Space Complexity: O(1) extra space
 */
#include <stdio.h>
#include <stdlib.h>

int cmp_int(const void* a, const void* b) {
    int va = *(const int*)a;
    int vb = *(const int*)b;
    return (va > vb) - (va < vb);
}

int minimumAbsoluteDifference(int arr_count, int* arr) {
    qsort(arr, arr_count, sizeof(int), cmp_int);

    long long min_diff = llabs((long long)arr[1] - (long long)arr[0]);
    for (int i = 2; i < arr_count; i++) {
        long long diff = llabs((long long)arr[i] - (long long)arr[i - 1]);
        if (diff < min_diff) {
            min_diff = diff;
        }
    }
    return (int)min_diff;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) {
        return 1;
    }

    int* arr = (int*)malloc((size_t)n * sizeof(int));
    if (!arr) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d\n", minimumAbsoluteDifference(n, arr));
    free(arr);
    return 0;
}
