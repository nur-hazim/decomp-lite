#include <stdint.h>
#include <immintrin.h>

typedef struct {
    uint8_t padding1[8];
    union {
        uint64_t status_full;
        struct {
            uint32_t status_half;
            float value;
        } split;
    } state;
    uint8_t padding2[4];
    union {
        __m128 vector;
        uint64_t ptr;
    } data;
} State;

extern uint64_t global_ptr_a;
extern uint64_t global_ptr_b;
extern float global_max_val;

int update_state(State *s, float val) {
    s->state.split.value = val;

    if (val <= 0.0f) {
        __m128 v = _mm_set_ss(val);
        // shufps $0xe0, %xmm0, %xmm0: duplicates the first element into the second slot
        s->data.vector = _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 2, 0, 0));
    } else {
        s->data.ptr = global_ptr_a;
        if (val == global_max_val) {
            s->state.status_full = global_ptr_b;
        } else {
            s->state.status_half = 0x40000000;
        }
    }

    return 0;
}
