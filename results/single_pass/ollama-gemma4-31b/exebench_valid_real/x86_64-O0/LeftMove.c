#include <stdint.h>

typedef struct {
    int32_t data[16];
} State;

void rotate_right(State *s) {
    int32_t last_val = s->data[15];
    for (int i = 15; i >= 0; i--) {
        s->data[i] = s->data[i - 1];
    }
    s->data[0] = last_val;
}
