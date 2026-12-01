#include <stdint.h>

typedef struct {
    int32_t a;
    int32_t b;
    int32_t c;
} IntTriple;

void sort_triple(IntTriple *s) {
    while (1) {
        int32_t a = s->a;
        int32_t b = s->b;
        int32_t c = s->c;

        if (a > b) {
            s->a = b;
            s->b = a;
            if (a > c) {
                s->b = c;
                s->c = a;
            }
        } else if (b > c) {
            s->b = c;
            s->c = b;
        } else {
            break;
        }
    }
}
