#include <stddef.h>

typedef struct {
    float x;
    float y;
    float z;
    char padding[244];
} VectorElement;

typedef struct {
    char header[108];
    VectorElement elements[];
} DataContainer;

extern double C_VAL;

void process_vectors(DataContainer *data, int n, int m, float val) {
    int m_odd = (m % 2 == 0) ? m - 1 : m;
    int half_m = m_odd / 2;

    if (half_m >= n - half_m) {
        return;
    }

    float f_m = (float)m_odd;
    double val_d = (double)val;
    double diff = C_VAL - val_d;

    for (int i = half_m; i < n - half_m; ++i) {
        float sum_x = 0.0f;
        float sum_y = 0.0f;
        float sum_z = 0.0f;

        for (int j = i - half_m; j < i + half_m; ++j) {
            sum_z += data->elements[j].x * val;
            sum_y += data->elements[j].y * val;
            sum_x += data->elements[j].z * val;
        }

        data->elements[i].x = (float)((double)data->elements[i].x * diff + (double)(sum_z / f_m));
        data->elements[i].y = (float)((double)data->elements[i].y * diff + (double)(sum_y / f_m));
        data->elements[i].z = (float)((double)data->elements[i].z * diff + (double)(sum_x / f_m));
    }
}
