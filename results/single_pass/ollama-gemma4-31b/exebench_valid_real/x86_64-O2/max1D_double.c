#include <stddef.h>

typedef struct {
    double index;
    double value;
} MaxResult;

static const double DEFAULT_RESULT_DATA[2] = { -1.0, -1.0 };
static const double INITIAL_MAX_VALUE = -1e308; // Approximation of a very small number or -INFINITY

void find_max_with_index(const double *array, int n, MaxResult *result) {
    // Initialize result with default values (C1)
    result->index = DEFAULT_RESULT_DATA[0];
    result->value = DEFAULT_RESULT_DATA[1];

    if (n <= 0) {
        return;
    }

    double current_max = INITIAL_MAX_VALUE; // C2

    for (int i = 0; i < n; i++) {
        // After the first iteration, we load the current max from the result structure
        if (i > 0) {
            current_max = result->value;
        }

        double val = array[i];
        if (val > current_max) {
            result->index = (double)i;
            result->value = val;
        }
    }
}
