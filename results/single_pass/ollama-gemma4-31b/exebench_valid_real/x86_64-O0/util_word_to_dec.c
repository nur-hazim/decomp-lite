#include <stddef.h>

void int_to_string(char *out, int n) {
    char buf[11];
    int i;

    for (i = 0; i < 10; i++) {
        buf[i] = '0';
    }
    buf[10] = '\0';

    i = 9;
    while (n != 0) {
        int rem = n % 10;
        n /= 10;
        buf[i] = (char)(rem + '0');
        i--;
    }

    i = 0;
    while (i <= 8 && buf[i] == '0') {
        i++;
    }

    while (buf[i] != '\0') {
        *out = buf[i];
        out++;
        i++;
    }
    *out = '\0';
}
