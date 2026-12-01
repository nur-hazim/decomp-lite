#include <stddef.h>

typedef struct {
    double index;
    double value;
} Result;

extern Result g_default_result;
extern double g_threshold;

void find_last_above_threshold(const double *data, int size, Result *out) {
    *out = g_default_result;
    if (size <= 0) {
        return;
    }

    for (int i = 0; i < size; ++i) {
        if (data[i] > g_threshold) {
            out->index = (double)i;
            out->value = data[i];
        }
    }
}
