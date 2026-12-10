#include <stdio.h>
#include <string.h>

int main() {
    int n, q;
    char strings[1000][105];
    char query[105];

    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%104s", strings[i]);
    }

    if (scanf("%d", &q) != 1) return 0;
    for (int i = 0; i < q; i++) {
        scanf("%104s", query);
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (strcmp(strings[j], query) == 0) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}