#include <stdio.h>

int main() {
    int n, q;
    if (scanf("%d %d", &n, &q) != 2) return 0;

    // Har sequence ke liye simple array aur uski current length
    int seq[1000][1000];
    int len[1000] = {0};
    int lastAnswer = 0;

    for (int i = 0; i < q; i++) {
        int type, x, y;
        scanf("%d %d %d", &type, &x, &y);

        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {
            // Sequence idx mein y add karo
            seq[idx][len[idx]] = y;
            len[idx]++;
        } else if (type == 2) {
            // Element nikal kar lastAnswer aur output print karo
            int pos = y % len[idx];
            lastAnswer = seq[idx][pos];
            printf("%d\n", lastAnswer);
        }
    }

    return 0;
}