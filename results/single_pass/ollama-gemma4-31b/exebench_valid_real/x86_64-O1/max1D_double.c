#include <stddef.h>

struct MaxResult {
    double index;
    double value;
};

extern double g_initial_index;
extern double g_initial_value;

void find_max(const double *data, int n, struct MaxResult *res) {
    res->index = g_initial_index;
    res->value = g_initial_value;

    if (n <= 0) {
        return;
    }

    for (int i = 0; i < n; ++i) {
        if (data[i] > res->value) {
            res->value = data[i];
            res->index = (double)i;
        }
    }
}
