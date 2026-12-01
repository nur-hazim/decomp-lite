#include <stdint.h>

int sub_112c(int a, int b, int c, int *p) {
    if (a <= b) {
        *p = c;
        return b;
    } else {
        *p = 0;
        return a;
    }
}
