extern float g_cos_val;
extern float g_sin_val;
extern float g_scale_val;

void apply_transformation(int index, float *data) {
    int i = index >> 1;
    if (i == 2) {
        float x = data[1];
        float y = data[3];
        float cos_v = g_cos_val;
        float sin_v = g_sin_val;

        data[1] = x * cos_v + y * sin_v;
        data[3] = x * sin_v - y * cos_v;
    } else {
        data[i] *= g_scale_val;
    }
}
