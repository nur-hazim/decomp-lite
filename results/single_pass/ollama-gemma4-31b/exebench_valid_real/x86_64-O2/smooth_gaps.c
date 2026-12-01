#include <stdint.h>

typedef struct {
    float vec[4];
    float val;
    uint8_t padding[240];
} Element;

typedef struct {
    uint8_t header[108];
    Element elements[];
} DataContainer;

extern double G_CONST_S;
extern float G_CONST_V[4];

void sub_1100(DataContainer *container, int n_rows, int n_cols, float weight) {
    int m = n_cols & ~1;
    int half_cols = m / 2;

    if (n_rows <= m) {
        return;
    }

    float w_vec[4] = {weight, weight, weight, weight};
    float w_scalar = weight;

    Element *current_el = &container->elements[half_cols];

    for (int i = half_cols + 1; i <= n_rows; ++i) {
        float sum_vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        float sum_scalar = 0.0f;

        for (int j = 0; j < i - half_cols; ++j) {
            for (int k = 0; k < 4; ++k) {
                sum_vec[k] += container->elements[j].vec[k] * w_vec[k];
            }
            sum_scalar += container->elements[j].val * w_scalar;
        }

        float norm_vec[4];
        for (int k = 0; k < 4; ++k) {
            norm_vec[k] = sum_vec[k] / G_CONST_V[k];
        }

        double val = (double)current_el->val * G_CONST_S;
        val += (double)(sum_scalar / (float)m);

        Element *prev_el = current_el - 1;
        for (int k = 0; k < 4; ++k) {
            prev_el->vec[k] = norm_vec[k];
        }
        prev_el->val = (float)val;

        current_el++;
    }
}
