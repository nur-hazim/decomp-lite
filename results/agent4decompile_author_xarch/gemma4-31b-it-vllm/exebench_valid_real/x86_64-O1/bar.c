#include <stdint.h>
#include <string.h>

void bar(short *p) {
    for (int i = 0; i < 17; i++) {
        p[i] = 0;
    }
}
