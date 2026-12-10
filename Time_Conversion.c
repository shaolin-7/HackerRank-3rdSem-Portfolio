#include <stdio.h>

int main() {
    int hh, mm, ss;
    char ampm[3];

    if (scanf("%d:%d:%d%2s", &hh, &mm, &ss, ampm) != 4) return 0;

    if (ampm[0] == 'A') {
        if (hh == 12) hh = 0;   // 12 AM -> 00
    } else {
        if (hh != 12) hh += 12; // PM (1-11) -> +12
    }

    printf("%02d:%02d:%02d\n", hh, mm, ss);
    return 0;
}