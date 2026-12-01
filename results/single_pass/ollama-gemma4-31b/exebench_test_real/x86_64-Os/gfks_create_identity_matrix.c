#include <string.h>

extern float default_value;

void initialize_float_array(float *data) {
    memset(data + 1, 0, 15 * sizeof(float));
    data[0] = default_value;
    data[5] = default_value;
    data[10] = default_value;
    data[15] = default_value;
}
