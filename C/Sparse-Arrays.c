#include <stdio.h>
#include <string.h>

int main() {
    int n, q, i, j, count;

    scanf("%d", &n);

    char s[n][21];

    for(i = 0; i < n; i++) {
        scanf("%20s", s[i]);
    }

    scanf("%d", &q);

    char query[21];

    for(i = 0; i < q; i++) {
        scanf("%20s", query);

        count = 0;

        for(j = 0; j < n; j++) {
            if(strcmp(s[j], query) == 0) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
