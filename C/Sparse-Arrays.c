/*
 * Problem: Sparse Arrays (HackerRank)
 * Approach: For each query string, count how many strings in stringList match it using strcmp.
 * Time Complexity: O(q * n * L), where q = queries, n = stringList size, L = max string length
 * Space Complexity: O(q) for the result array
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* matchingStrings(int stringList_count, char** stringList, int queries_count, char** queries, int* result_count) {
    int* res = (int*)calloc((size_t)queries_count, sizeof(int));
    if (!res) {
        *result_count = 0;
        return NULL;
    }

    for (int i = 0; i < queries_count; i++) {
        for (int j = 0; j < stringList_count; j++) {
            if (strcmp(queries[i], stringList[j]) == 0) {
                res[i]++;
            }
        }
    }

    *result_count = queries_count;
    return res;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    char** stringList = (char**)malloc((size_t)n * sizeof(char*));
    for (int i = 0; i < n; i++) {
        stringList[i] = (char*)malloc(21 * sizeof(char));
        scanf("%20s", stringList[i]);
    }

    int q;
    if (scanf("%d", &q) != 1) {
        return 1;
    }

    char** queries = (char**)malloc((size_t)q * sizeof(char*));
    for (int i = 0; i < q; i++) {
        queries[i] = (char*)malloc(21 * sizeof(char));
        scanf("%20s", queries[i]);
    }

    int res_count = 0;
    int* res = matchingStrings(n, stringList, q, queries, &res_count);
    for (int i = 0; i < res_count; i++) {
        printf("%d\n", res[i]);
    }

    free(res);
    for (int i = 0; i < n; i++) free(stringList[i]);
    for (int i = 0; i < q; i++) free(queries[i]);
    free(stringList);
    free(queries);
    return 0;
}
