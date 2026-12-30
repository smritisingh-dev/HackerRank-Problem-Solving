#include <stdio.h>

int main() {
    int n, max = 0;
    scanf("%d", &n);

    int a[n];

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(a[j] == a[i] || a[j] == a[i] + 1) {
                count++;
            }
        }

        if(count > max) {
            max = count;
        }
    }

    printf("%d\n", max);

    return 0;
}
